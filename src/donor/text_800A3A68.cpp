#include <dolphin/types.h>
#include "game/movie/thp_player_us.h"
#include "game/movie/thpgx_restore.h"
#include "game/movie/thpgx_yuv2_rgb_setup.h"
#include "sdk/dolphin/ai/ai.h"
#include "sdk/dolphin/dvd/dvd.h"
#include "sdk/dolphin/dvd/dvdfs_close.h"
#include "sdk/dolphin/dvd/dvdfs_open.h"
#include "sdk/dolphin/dvd/dvdfs_read.h"
#include "sdk/dolphin/os/OSCache.h"
#include "sdk/dolphin/os/OSInterrupt_enable.h"
#include "sdk/dolphin/os/OSRtc.h"
#include "sdk/dolphin/thp/THPAudio.h"
#include "sdk/dolphin/thp/THPDec.h"
#include "sdk/msl/msl_c/string_strcmp.h"
#include "game/record/g_x_render_mode_obj.h"

extern "C" {

struct THPPlayerHeader {
      u8 magic[4];
      u32 version;
      u32 bufSize;
      u32 audioMaxSamples;
      f32 frameRate;
      u32 numFrames;
      u32 firstFrameSize;
      u32 movieDataSize;
      u32 compInfoDataOffsets;
      u32 offsetDataOffsets;
      u32 movieDataOffsets;
      u32 finalFrameDataOffsets;
};

struct THPReadBuffer {
      u8* ptr;
      s32 frame;
      s32 status;
};

struct THPAudioBuffer {
      s16* buffer;
      s16* curPtr;
      u32 validSample;
};

struct THPPlayer {
      u8 fileInfo[0x3c];
      THPPlayerHeader header;
      u32 numComponents;
      u8 frameComp[0x10];
      u32 xSize;
      u32 ySize;
      u32 videoType;
      u32 sndChannels;
      u32 sndFrequency;
      u32 sndNumSamples;
      u32 sndNumTracks;
      void* thpWork;
      s32 open;
      u8 state;
      u8 audioOn;
      u8 loop;
      u8 audioExist;
      s32 readOffset;
      s32 readError;
      u32 reading;
      s32 decodeIndex;
      s32 readIndex;
      s32 readSize;
      s32 readFrame;
      f32 curVolume;
      f32 targetVolume;
      f32 deltaVolume;
      s32 rampCount;
      THPReadBuffer readBuffer[10];
      u8* yPlane;
      u8* uPlane;
      u8* vPlane;
      s32 shownFrame;
      THPAudioBuffer audioBuffer[3];
      s32 audioDecodeIndex;
      s32 audioPlayIndex;
};

extern THPPlayer lbl_803123A0;
extern u32 lbl_80312540[0x10];
extern u8 lbl_80312580[0x500];
extern u8 lbl_8028C578[0x100];
extern u8 lbl_8026E1A8[];
extern s32 lbl_803677B0;
extern u32 lbl_803677B4;
extern void* lbl_803677B8;
extern u32 lbl_803677BC;
extern u32 lbl_803677C0;
extern s32 lbl_803677C4;

void* memcpy(void*, const void*, u32);
void* memset(void*, s32, u32);
s32 DVDReadAsyncPrio(u8* file, void* addr, s32 length, s32 offset, void (*cb)(s32, u8*), s32 prio);
s32 THPVideoDecode(void* file, void* tileY, void* tileU, void* tileV, void* workArea);
void fn_800A5158(void* luma, void* chromaU, void* chromaV, s16 x, s16 y, s16 w, s16 h, s16 dx,
                      s16 dy);

static inline s32 nextReadIndex(s32 i) {
    i = i + 1;
    i = (i >= 10) ? 0 : i;
    return i;
}

static inline s32 decodeVideo(u8* data) {
    if (THPVideoDecode(data, lbl_803123A0.yPlane, lbl_803123A0.uPlane, lbl_803123A0.vPlane,
                       lbl_803123A0.thpWork) == 0) {
        lbl_803123A0.shownFrame = lbl_803123A0.readBuffer[lbl_803123A0.decodeIndex].frame;
        return 1;
    }
    return 0;
}

s32 fn_800A3A68(s32 level, s32 ms) {
    u32 perMs;
    u32 enabled;

    if (lbl_803123A0.open && lbl_803123A0.audioExist) {
        perMs = (AIGetDSPSampleRate() == 0) ? 32 : 48;
        if (level > 127) {
            level = 127;
        }
        if (level < 0) {
            level = 0;
        }
        if (ms > 60000) {
            ms = 60000;
        }
        if (ms < 0) {
            ms = 0;
        }
        enabled = OSDisableInterrupts();
        lbl_803123A0.targetVolume = level;
        if (ms != 0) {
            lbl_803123A0.rampCount = perMs * ms;
            lbl_803123A0.deltaVolume =
                (lbl_803123A0.targetVolume - lbl_803123A0.curVolume) / lbl_803123A0.rampCount;
        } else {
            lbl_803123A0.rampCount = 0;
            lbl_803123A0.curVolume = lbl_803123A0.targetVolume;
        }
        OSRestoreInterrupts(enabled);
        return 1;
    }
    return 0;
}

void fn_800A3B90(void) {
    s32 mode = (s32)lbl_803677C4;
    u32 was;

    if (mode == 0) {
        lbl_803677B4 = lbl_803677B4 ^ 1;
        AIInitDMA((u32)(lbl_80312580 + lbl_803677B4 * 0x280), 0x280);
        was = OSEnableInterrupts();
        fn_800A3DBC((s16*)(lbl_80312580 + lbl_803677B4 * 0x280), 0, 0xa0);
        DCFlushRange(lbl_80312580 + lbl_803677B4 * 0x280, 0x280);
        OSRestoreInterrupts(was);
        return;
    }
    if (mode == 1) {
        if (lbl_803677BC != 0) {
            lbl_803677C0 = lbl_803677BC;
        }
        ((void (*)(void))lbl_803677B8)();
        lbl_803677BC = AIGetDMAStartAddr() + 0x80000000;
    } else {
        ((void (*)(void))lbl_803677B8)();
        lbl_803677C0 = AIGetDMAStartAddr() + 0x80000000;
    }
    lbl_803677B4 = lbl_803677B4 ^ 1;
    AIInitDMA((u32)(lbl_80312580 + lbl_803677B4 * 0x280), 0x280);
    was = OSEnableInterrupts();
    if (lbl_803677C0 != 0) {
        DCInvalidateRange((void*)lbl_803677C0, 0x280);
    }
    fn_800A3DBC((s16*)(lbl_80312580 + lbl_803677B4 * 0x280), (s16*)lbl_803677C0, 0xa0);
    DCFlushRange(lbl_80312580 + lbl_803677B4 * 0x280, 0x280);
    OSRestoreInterrupts(was);
}

u32 fn_800A3D08(void) {
    if (lbl_803123A0.open) {
        return lbl_803123A0.header.numFrames;
    }
    return 0;
}

s32 fn_800A3D2C(void* dst) {
    if (lbl_803123A0.open != 0) {
        memcpy(dst, &lbl_803123A0.sndChannels, 0x10);
        return 1;
    }
    return 0;
}

s32 fn_800A3D74(void* dst) {
    if (lbl_803123A0.open != 0) {
        memcpy(dst, &lbl_803123A0.xSize, 0xc);
        return 1;
    }
    return 0;
}

void fn_800A3DBC(s16* out, s16* mix, u32 count) {
    u32 chunk;
    u32 remaining;
    s32 i;
    s32 v;
    s16* dst;
    s16* in;
    s16* src;
    u16 gain;
    u8 mono = 0;

    if (OSGetSoundMode() == 0) {
        mono = 1;
    }
    if (mix != 0) {
        if (lbl_803123A0.open && lbl_803123A0.audioOn == 1 && lbl_803123A0.audioExist) {
            remaining = count;
            dst = out;
            in = mix;
            while (1) {
                chunk = lbl_803123A0.audioBuffer[lbl_803123A0.audioPlayIndex].validSample;
                if (chunk != 0) {
                    if (chunk >= remaining) {
                        chunk = remaining;
                    }
                    src = lbl_803123A0.audioBuffer[lbl_803123A0.audioPlayIndex].curPtr;
                    for (i = 0; i < chunk; i++) {
                        if (lbl_803123A0.rampCount != 0) {
                            lbl_803123A0.rampCount--;
                            lbl_803123A0.curVolume += lbl_803123A0.deltaVolume;
                        } else {
                            lbl_803123A0.curVolume = lbl_803123A0.targetVolume;
                        }
                        gain = ((u16*)lbl_8028C578)[(s32)lbl_803123A0.curVolume];
                        v = *in + ((gain * *src) >> 15);
                        if (v < -0x8000) {
                            v = -0x8000;
                        }
                        if (v > 0x7fff) {
                            v = 0x7fff;
                        }
                        *dst = v;
                        v = in[1] + ((gain * src[1]) >> 15);
                        if (v < -0x8000) {
                            v = -0x8000;
                        }
                        if (v > 0x7fff) {
                            v = 0x7fff;
                        }
                        dst[1] = v;
                        dst += 2;
                        in += 2;
                        src += 2;
                        if (mono) {
                            v = ((dst[-1] + dst[-2]) * ((u16*)lbl_8028C578)[100]) >> 15;
                            if (v < -0x8000) {
                                v = -0x8000;
                            }
                            if (v > 0x7fff) {
                                v = 0x7fff;
                            }
                            dst[-2] = v;
                            dst[-1] = v;
                        }
                    }
                    remaining -= chunk;
                    lbl_803123A0.audioBuffer[lbl_803123A0.audioPlayIndex].validSample -= chunk;
                    lbl_803123A0.audioBuffer[lbl_803123A0.audioPlayIndex].curPtr = src;
                    if (lbl_803123A0.audioBuffer[lbl_803123A0.audioPlayIndex].validSample == 0) {
                        lbl_803123A0.audioPlayIndex++;
                        if (lbl_803123A0.audioPlayIndex >= 3) {
                            lbl_803123A0.audioPlayIndex = 0;
                        }
                    }
                    if (remaining == 0) {
                        break;
                    }
                } else {
                    memcpy(dst, in, remaining << 2);
                    break;
                }
            }
        } else {
            memcpy(out, mix, count << 2);
        }
    } else {
        if (lbl_803123A0.open && lbl_803123A0.audioOn == 1 && lbl_803123A0.audioExist) {
            remaining = count;
            dst = out;
            while (1) {
                chunk = lbl_803123A0.audioBuffer[lbl_803123A0.audioPlayIndex].validSample;
                if (chunk != 0) {
                    if (chunk >= remaining) {
                        chunk = remaining;
                    }
                    src = lbl_803123A0.audioBuffer[lbl_803123A0.audioPlayIndex].curPtr;
                    for (i = 0; i < chunk; i++) {
                        if (lbl_803123A0.rampCount != 0) {
                            lbl_803123A0.rampCount--;
                            lbl_803123A0.curVolume += lbl_803123A0.deltaVolume;
                        } else {
                            lbl_803123A0.curVolume = lbl_803123A0.targetVolume;
                        }
                        gain = ((u16*)lbl_8028C578)[(s32)lbl_803123A0.curVolume];
                        v = (gain * *src) >> 15;
                        if (v < -0x8000) {
                            v = -0x8000;
                        }
                        if (v > 0x7fff) {
                            v = 0x7fff;
                        }
                        dst[0] = v;
                        v = (gain * src[1]) >> 15;
                        if (v < -0x8000) {
                            v = -0x8000;
                        }
                        if (v > 0x7fff) {
                            v = 0x7fff;
                        }
                        dst[1] = v;
                        dst += 2;
                        src += 2;
                    }
                    remaining -= chunk;
                    lbl_803123A0.audioBuffer[lbl_803123A0.audioPlayIndex].validSample -= chunk;
                    lbl_803123A0.audioBuffer[lbl_803123A0.audioPlayIndex].curPtr = src;
                    if (lbl_803123A0.audioBuffer[lbl_803123A0.audioPlayIndex].validSample == 0) {
                        lbl_803123A0.audioPlayIndex++;
                        if (lbl_803123A0.audioPlayIndex >= 3) {
                            lbl_803123A0.audioPlayIndex = 0;
                        }
                    }
                    if (remaining == 0) {
                        break;
                    }
                } else {
                    memset(dst, 0, remaining << 2);
                    break;
                }
            }
        } else {
            memset(out, 0, count << 2);
        }
    }
}

s32 fn_800A41B4(GXRenderModeObj* rmode, s16 x, s16 y, s16 polyW, s16 polyH) {
    if (lbl_803123A0.shownFrame >= 0) {
        fn_800A5334(rmode);
        fn_800A5158(lbl_803123A0.yPlane, lbl_803123A0.uPlane, lbl_803123A0.vPlane, (s16)x, (s16)y,
                         (s16)lbl_803123A0.xSize, (s16)lbl_803123A0.ySize, (s16)polyW, (s16)polyH);
        fn_800A57D8();
        return lbl_803123A0.shownFrame;
    }
    return -1;
}

s32 fn_800A424C(s32 track) {
    u32 i;
    u8* data;
    u32* sizes;
    u32 samples;
    u32 enabled;

    if (lbl_803123A0.readBuffer[lbl_803123A0.decodeIndex].status != 0) {
        sizes = (u32*)(lbl_803123A0.readBuffer[lbl_803123A0.decodeIndex].ptr + 8);
        data = lbl_803123A0.readBuffer[lbl_803123A0.decodeIndex].ptr + lbl_803123A0.numComponents * 4 + 8;
        if (lbl_803123A0.audioExist) {
            if (track < 0 || track >= lbl_803123A0.sndNumTracks) {
                return 4;
            }
            if (lbl_803123A0.audioBuffer[lbl_803123A0.audioDecodeIndex].validSample == 0) {
                for (i = 0; i < lbl_803123A0.numComponents; i++) {
                    switch (lbl_803123A0.frameComp[i]) {
                    case 0:
                        if (!decodeVideo(data)) {
                            return 1;
                        }
                        break;
                    case 1:
                        samples = THPAudioDecode(lbl_803123A0.audioBuffer[lbl_803123A0.audioDecodeIndex].buffer,
                                                 data + *sizes * track, 0);
                        enabled = OSDisableInterrupts();
                        lbl_803123A0.audioBuffer[lbl_803123A0.audioDecodeIndex].validSample = samples;
                        lbl_803123A0.audioBuffer[lbl_803123A0.audioDecodeIndex].curPtr =
                            lbl_803123A0.audioBuffer[lbl_803123A0.audioDecodeIndex].buffer;
                        OSRestoreInterrupts(enabled);
                        lbl_803123A0.audioDecodeIndex++;
                        if (lbl_803123A0.audioDecodeIndex >= 3) {
                            lbl_803123A0.audioDecodeIndex = 0;
                        }
                        break;
                    }
                    data += *sizes;
                    sizes++;
                }
            } else {
                return 3;
            }
        } else {
            u32 j;

            for (j = 0; j < lbl_803123A0.numComponents; j++) {
                switch (lbl_803123A0.frameComp[j]) {
                case 0:
                    if (!decodeVideo(data)) {
                        return 1;
                    }
                    break;
                }
                data += *sizes;
                sizes++;
            }
        }
        lbl_803123A0.readBuffer[lbl_803123A0.decodeIndex].status = 0;
        lbl_803123A0.decodeIndex = nextReadIndex(lbl_803123A0.decodeIndex);
        enabled = OSDisableInterrupts();
        if (lbl_803123A0.readBuffer[lbl_803123A0.readIndex].status == 0 && lbl_803123A0.reading == 0 &&
            lbl_803123A0.readError == 0 && lbl_803123A0.state == 1) {
            if (lbl_803123A0.readFrame > lbl_803123A0.header.numFrames - 1) {
                if (lbl_803123A0.loop == 1) {
                    lbl_803123A0.readFrame = 0;
                    lbl_803123A0.readOffset = lbl_803123A0.header.movieDataOffsets;
                    lbl_803123A0.readSize = lbl_803123A0.header.firstFrameSize;
                    goto read;
                }
            } else {
            read:
                lbl_803123A0.reading = 1;
                if (DVDReadAsyncPrio(lbl_803123A0.fileInfo,
                                     lbl_803123A0.readBuffer[lbl_803123A0.readIndex].ptr,
                                     lbl_803123A0.readSize, lbl_803123A0.readOffset,
                                     fn_800A4878, 2) != 1) {
                    lbl_803123A0.reading = 0;
                    lbl_803123A0.readError = 1;
                }
            }
        }
        OSRestoreInterrupts(enabled);
        return 0;
    }
    return 2;
}

s32 fn_800A45C4(void) {
    long i;

    if (lbl_803123A0.open != 0 && lbl_803123A0.audioOn == 0) {
        lbl_803123A0.state = 0;
        if (lbl_803123A0.reading != 0) {
            DVDCancel(lbl_803123A0.fileInfo);
            lbl_803123A0.reading = 0;
        }
        for (i = 0; i < 10; i++) {
            lbl_803123A0.readBuffer[i].status = 0;
        }
        lbl_803123A0.audioBuffer[0].validSample = 0;
        lbl_803123A0.audioBuffer[1].validSample = 0;
        lbl_803123A0.audioBuffer[2].validSample = 0;
        lbl_803123A0.shownFrame = -1;
        lbl_803123A0.readOffset = lbl_803123A0.header.movieDataOffsets;
        lbl_803123A0.readSize = lbl_803123A0.header.firstFrameSize;
        lbl_803123A0.readIndex = 0;
        lbl_803123A0.readFrame = 0;
        lbl_803123A0.readError = 0;
        lbl_803123A0.decodeIndex = 0;
        lbl_803123A0.audioDecodeIndex = 0;
        lbl_803123A0.audioPlayIndex = 0;
        lbl_803123A0.curVolume = lbl_803123A0.targetVolume;
        lbl_803123A0.rampCount = 0;
        return 1;
    }
    return 0;
}

void fn_800A46CC(void) {
    lbl_803123A0.audioOn = 0;
}

void fn_800A46E0(void) {
    lbl_803123A0.audioOn = 1;
}

s32 fn_800A46F4(s32 loop) {
    u32 i;
    s32 count;

    if (lbl_803123A0.open != 0 && lbl_803123A0.state == 0) {
        count = 10;
        if (loop == 0 && lbl_803123A0.header.numFrames < 10) {
            count = lbl_803123A0.header.numFrames;
        }
        for (i = 0; i < count; i++) {
            if (DVDReadPrio(lbl_803123A0.fileInfo, lbl_803123A0.readBuffer[lbl_803123A0.readIndex].ptr,
                            lbl_803123A0.readSize, lbl_803123A0.readOffset, 2) < 0) {
                lbl_803123A0.readError = 1;
                return 0;
            }
            lbl_803123A0.readOffset += lbl_803123A0.readSize;
            lbl_803123A0.readSize = *(u32*)lbl_803123A0.readBuffer[lbl_803123A0.readIndex].ptr;
            lbl_803123A0.readBuffer[lbl_803123A0.readIndex].status = 1;
            lbl_803123A0.readBuffer[lbl_803123A0.readIndex].frame = lbl_803123A0.readFrame;
            lbl_803123A0.readIndex = nextReadIndex(lbl_803123A0.readIndex);
            lbl_803123A0.readFrame++;
            if (lbl_803123A0.readFrame > lbl_803123A0.header.numFrames - 1 && lbl_803123A0.loop == 1) {
                lbl_803123A0.readFrame = 0;
                lbl_803123A0.readOffset = lbl_803123A0.header.movieDataOffsets;
                lbl_803123A0.readSize = lbl_803123A0.header.firstFrameSize;
            }
        }
        lbl_803123A0.loop = loop;
        lbl_803123A0.state = 1;
        return 1;
    }
    return 0;
}

void fn_800A4878(s32 result, u8* fileInfo) {
    if (result == -1) {
        lbl_803123A0.readError = 1;
    } else if (result != -3) {
        lbl_803123A0.reading = 0;
        lbl_803123A0.readBuffer[lbl_803123A0.readIndex].frame = lbl_803123A0.readFrame;
        lbl_803123A0.readFrame++;
        lbl_803123A0.readBuffer[lbl_803123A0.readIndex].status = 1;
        lbl_803123A0.readOffset += lbl_803123A0.readSize;
        lbl_803123A0.readSize = *(u32*)lbl_803123A0.readBuffer[lbl_803123A0.readIndex].ptr;

        lbl_803123A0.readIndex = (lbl_803123A0.readIndex + 1 >= 10) ? 0 : lbl_803123A0.readIndex + 1U;
        if (lbl_803123A0.readBuffer[lbl_803123A0.readIndex].status == 0 && lbl_803123A0.readError == 0 &&
            lbl_803123A0.state == 1) {
            if (lbl_803123A0.readFrame > lbl_803123A0.header.numFrames - 1) {
                if (lbl_803123A0.loop != 1) {
                    return;
                }
                lbl_803123A0.readFrame = 0;
                lbl_803123A0.readOffset = lbl_803123A0.header.movieDataOffsets;
                lbl_803123A0.readSize = lbl_803123A0.header.firstFrameSize;
            }
            lbl_803123A0.reading = 1;
            if (DVDReadAsyncPrio(lbl_803123A0.fileInfo, lbl_803123A0.readBuffer[lbl_803123A0.readIndex].ptr,
                                 lbl_803123A0.readSize, lbl_803123A0.readOffset, fn_800A4878,
                                 2) != 1) {
                lbl_803123A0.reading = 0;
                lbl_803123A0.readError = 1;
            }
        }
    }
}

s32 fn_800A49F4(u8* buffer) {
    u8* at;
    u32 ySize;
    u32 uvSize;
    s32 i;

    if (lbl_803123A0.open != 0 && lbl_803123A0.state == 0) {
        if (lbl_803123A0.audioOn == 1) {
            return 0;
        }
        lbl_803123A0.yPlane = buffer;
        ySize = (lbl_803123A0.xSize * lbl_803123A0.ySize + 0x1f) & ~0x1f;
        uvSize = ((lbl_803123A0.xSize * lbl_803123A0.ySize >> 2) + 0x1f) & ~0x1f;
        DCInvalidateRange(buffer, ySize);
        at = buffer + ySize;
        lbl_803123A0.uPlane = at;
        DCInvalidateRange(at, uvSize);
        at += uvSize;
        lbl_803123A0.vPlane = at;
        DCInvalidateRange(at, uvSize);
        at += uvSize;
        for (i = 0; i < 10; i++) {
            lbl_803123A0.readBuffer[i].ptr = at;
            at += (lbl_803123A0.header.bufSize + 0x1f) & ~0x1f;
            lbl_803123A0.readBuffer[i].status = 0;
        }
        if (lbl_803123A0.audioExist) {
            for (i = 0; i < 3; i++) {
                lbl_803123A0.audioBuffer[i].buffer = (s16*)at;
                lbl_803123A0.audioBuffer[i].curPtr = (s16*)at;
                lbl_803123A0.audioBuffer[i].validSample = 0;
                at += (lbl_803123A0.header.audioMaxSamples * 4 + 0x1f) & ~0x1f;
            }
        }
        lbl_803123A0.thpWork = at;
    }
    return 1;
}

u32 fn_800A4BC4(void) {
    u32 total;
    u32 pixels;

    if (lbl_803123A0.open) {
        total = ((lbl_803123A0.header.bufSize + 0x1f) & ~0x1f) * 10;
        pixels = lbl_803123A0.xSize * lbl_803123A0.ySize;
        total += (pixels + 0x1f) & ~0x1f;
        total += ((pixels >> 2) + 0x1f) & ~0x1f;
        total += ((pixels >> 2) + 0x1f) & ~0x1f;
        if (lbl_803123A0.audioExist) {
            total += ((lbl_803123A0.header.audioMaxSamples * 4 + 0x1f) & ~0x1f) * 3;
        }
        return total + 0x1000;
    }
    return 0;
}

s32 fn_800A4C48(void) {
    if (lbl_803123A0.open != 0 && lbl_803123A0.state == 0) {
        if (lbl_803123A0.audioExist != 0) {
            if (lbl_803123A0.audioOn == 1) {
                return 0;
            }
        } else {
            lbl_803123A0.audioOn = 0;
        }
        if (lbl_803123A0.reading == 0) {
            lbl_803123A0.open = 0;
            DVDClose(lbl_803123A0.fileInfo);
            return 1;
        }
    }
    return 0;
}

s32 fn_800A4CD8(const char* path) {
    s32 off;
    s32 i;

    if (lbl_803677B0 == 0) {
        return 0;
    }
    if (lbl_803123A0.open) {
        return 0;
    }
    memset(&lbl_803123A0.xSize, 0, 0xc);
    memset(&lbl_803123A0.sndChannels, 0, 0x10);
    if (DVDOpen(path, lbl_803123A0.fileInfo) == 0) {
        return 0;
    }
    if (DVDReadPrio(lbl_803123A0.fileInfo, lbl_80312540, 0x40, 0, 2) < 0) {
        DVDClose(lbl_803123A0.fileInfo);
        return 0;
    }
    memcpy(&lbl_803123A0.header, lbl_80312540, sizeof(THPPlayerHeader));
    if (strcmp(lbl_803123A0.header.magic, lbl_8026E1A8) != 0) {
        DVDClose(lbl_803123A0.fileInfo);
        return 0;
    }
    if (lbl_803123A0.header.version != 0x11000) {
        DVDClose(lbl_803123A0.fileInfo);
        return 0;
    }
    off = lbl_803123A0.header.compInfoDataOffsets;
    if (DVDReadPrio(lbl_803123A0.fileInfo, lbl_80312540, 0x20, off, 2) < 0) {
        DVDClose(lbl_803123A0.fileInfo);
        return 0;
    }
    memcpy(&lbl_803123A0.numComponents, lbl_80312540, 0x14);
    off += 0x14;
    lbl_803123A0.audioExist = 0;
    for (i = 0; i < lbl_803123A0.numComponents; i++) {
        switch (lbl_803123A0.frameComp[i]) {
        case 0:
            if (DVDReadPrio(lbl_803123A0.fileInfo, lbl_80312540, 0x20, off, 2) < 0) {
                DVDClose(lbl_803123A0.fileInfo);
                return 0;
            }
            memcpy(&lbl_803123A0.xSize, lbl_80312540, 0xc);
            off += 0xc;
            break;
        case 1:
            if (DVDReadPrio(lbl_803123A0.fileInfo, lbl_80312540, 0x20, off, 2) < 0) {
                DVDClose(lbl_803123A0.fileInfo);
                return 0;
            }
            memcpy(&lbl_803123A0.sndChannels, lbl_80312540, 0x10);
            lbl_803123A0.audioExist = 1;
            off += 0x10;
            break;
        default:
            return 0;
        }
    }
    lbl_803123A0.readOffset = lbl_803123A0.header.movieDataOffsets;
    lbl_803123A0.readSize = lbl_803123A0.header.firstFrameSize;
    lbl_803123A0.readIndex = 0;
    lbl_803123A0.readFrame = 0;
    lbl_803123A0.readError = 0;
    lbl_803123A0.shownFrame = -1;
    lbl_803123A0.decodeIndex = 0;
    lbl_803123A0.audioDecodeIndex = 0;
    lbl_803123A0.audioPlayIndex = 0;
    lbl_803123A0.state = 0;
    lbl_803123A0.audioOn = 0;
    lbl_803123A0.loop = 0;
    lbl_803123A0.open = 1;
    lbl_803123A0.curVolume = 127.0f;
    lbl_803123A0.targetVolume = 127.0f;
    lbl_803123A0.rampCount = 0;
    return 1;
}

void fn_800A4FF8(void) {
    s32 saved = OSDisableInterrupts();
    if (lbl_803677B8 != 0) {
        AIRegisterDMACallback(lbl_803677B8);
    }
    OSRestoreInterrupts(saved);
    lbl_803677B0 = 0;
}

s32 fn_800A5048(s32 audioSystem) {
    s32 enabled;

    memset(&lbl_803123A0, 0, sizeof(THPPlayer));
    if (THPInit() == 0) {
        return 0;
    }
    enabled = OSDisableInterrupts();
    lbl_803677C4 = audioSystem;
    lbl_803677B4 = 0;
    lbl_803677BC = 0;
    lbl_803677C0 = 0;
    lbl_803677B8 = AIRegisterDMACallback((void*)fn_800A3B90);
    if (lbl_803677B8 == 0) {
        if (lbl_803677C4 != 0) {
            AIRegisterDMACallback(0);
            OSRestoreInterrupts(enabled);
            return 0;
        }
    }
    OSRestoreInterrupts(enabled);
    if (lbl_803677C4 == 0) {
        memset(lbl_80312580, 0, 0x500);
        DCFlushRange(lbl_80312580, 0x500);
        AIInitDMA((u32)lbl_80312580 + lbl_803677B4 * 0x280, 0x280);
        AIStartDMA();
    }
    lbl_803677B0 = 1;
    return 1;
}

}
