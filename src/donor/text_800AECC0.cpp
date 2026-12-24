#pragma force_active on
#include <dolphin/types.h>
#include "game/record/sound_manager.h"
#include "game/record/effect_stream_slot.h"
#include "game/sound/dvd_stream_request.h"
#include "game/sound/effect_stream_done.h"
#include "game/sound/effect_stream_finish.h"
#include "sdk/dolphin/os/OSCache.h"

struct Tint {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

#include "game/alloc.h"
extern "C" void fn_801D029C(void*, void*, void*, void*, Tint, f32);

extern "C" void ARQPostRequest(void*, s32, s32, s32, void*, void*, void*, void*);
extern "C" void fn_8024CE60(void*, s32, s32, u8, s32);
extern "C" s32 OSDisableInterrupts(void);
extern "C" s32 OSRestoreInterrupts(s32);
extern "C" void fn_8024DA2C(void*);

extern u8 lbl_80317338[];

#pragma dont_inline on

struct AudioRing {
      u8 _head[0x484];
      u16 bank;
      u8* src;
      s32 size;
      s16 staging[0x140];
      void (*fill)(void);
      s16 banks[4][0x400];
      u32 index;
};

struct DmaStream {
      void* decoder;
      u8 request[0x28];
      void* buf[2];
      u32 pos;
      u8 _38[0x10];
      s32 chunk;
      u16 bufIdx;
      u8 _4e[0x12];
      u32 size;
};

#pragma opt_loop_invariants off
extern "C" void fn_800AECC0(void) {
    s32 aligned;
    u32 tot2;
    u32 off2;
    s32 chunk2;
    u32 t2;
    u32 dest;
    s32 n;
    s32 div;
    u32 tot;
    u32 off;
    s32 slotoff;
    s32 chunk;
    u32 t;
    DmaStream* st;
    s32 i;
    EffectStreamSlot* slot;
    u16 state;
    for (i = 0, slotoff = 0; i < 3; i++, slotoff += 0x13c) {
        slot = (EffectStreamSlot*)((u8*)((SoundManager*)&lbl_80317338)->effectSlots + slotoff);
        if ((slot->state & 8) == 0) {
            continue;
        }
        if ((slot->state & 2) != 0) {
            continue;
        }
        if ((slot->state & 1) != 0) {
            if (slot->refillWanted1 != 0 && slot->aramBusy1 == 0 && (slot->state & 0x1000) == 0) {
                st = (DmaStream*)&slot->buffer1;
                chunk = 0x8000;
                off = st->pos;
                tot = st->size;

                if (off + 0x8000 > tot) {
                    chunk = tot - off;
                } else {
                    div = 2;
                    for (n = 4; n != 0; n--) {
                        if (off + div * 0x8000 > tot) {
                            chunk -= (0x8000 - (tot - (off + (div - 1) * 0x8000))) / div;
                            chunk += 0x20 - (chunk & 0x1f);
                            break;
                        }
                        div++;
                    }
                }
                t = (chunk + 0x1f) & ~0x1f;
                if ((slot->state & 0x400) == 0) {
                    fn_800B49E0(st->decoder, (s32)st->buf[1 - st->bufIdx], t,
                                slot->dataStart + off, (s32)fn_800B1720);
                } else {
                    dest = ((SoundManager*)&lbl_80317338)->channelAram[slot->channel] + (slot->dataStart + off);
                    DCInvalidateRange(st->buf[1 - st->bufIdx], (u32)(0x8000));
                    ARQPostRequest(st->request, (s32)st, 1, 0, (void*)dest,
                                   st->buf[1 - st->bufIdx], (void*)t, (void*)fn_800B16EC);
                }
                st->chunk = chunk;
                slot->state = slot->state | 0x1000;
                if ((slot->state & 0x400) != 0) {
                    slot->aramBusy1 = 1;
                }
            }
            if (slot->streams == 2 && slot->refillWanted2 != 0 &&
                slot->aramBusy2 == 0 && ((state = slot->state) & 0x2000) == 0) {
                st = (DmaStream*)&slot->buffer2;
                chunk2 = 0x8000;
                off2 = st->pos;
                tot2 = st->size;
                aligned = tot2 + (0x20 - (tot2 & 0x1f));
                if (off2 + 0x8000 > tot2) {
                    chunk2 = tot2 - off2;
                } else {
                    div = 2;
                    for (n = 4; n != 0; n--) {
                        if (off2 + div * 0x8000 > tot2) {
                            chunk2 -= (0x8000 - (tot2 - (off2 + (div - 1) * 0x8000))) / div;
                            chunk2 += 0x20 - (chunk2 & 0x1f);
                            break;
                        }
                        div++;
                    }
                }
                t2 = (chunk2 + 0x1f) & ~0x1f;
                if ((state & 0x400) == 0) {
                    fn_800B49E0(st->decoder, (s32)st->buf[1 - st->bufIdx], t2,
                                slot->dataStart + off2 + aligned, (s32)fn_800B1720);
                } else {
                    dest = ((SoundManager*)&lbl_80317338)->channelAram[slot->channel] + (slot->dataStart + off2 + aligned);
                    DCInvalidateRange(st->buf[1 - st->bufIdx], (u32)(0x8000));
                    ARQPostRequest(st->request, (s32)st, 1, 0, (void*)dest,
                                   st->buf[1 - st->bufIdx], (void*)t2, (void*)fn_800B16EC);
                }
                st->chunk = chunk2;
                slot->state = slot->state | 0x2000;
                if ((slot->state & 0x400) != 0) {
                    slot->aramBusy2 = 1;
                }
            }
        }
        if (slot->streams == 2 && slot->aramBusy1 == 0 &&
            slot->aramBusy2 == 0 && slot->bufIdx1 != slot->bufIdx2) {
            slot->bufIdx2 = slot->bufIdx1;
            slot->refillWanted2 = slot->refillWanted1;
            slot->queuePos2 = slot->queuePos1;
            slot->readPos2 = slot->readPos1;
        }
    }
}
#pragma opt_loop_invariants reset

#define sfxReleaseSlot(_i) \
    do { \
        s2 = (EffectStreamSlot*)((u8*)((SoundManager*)&lbl_80317338)->effectSlots + (u32)(_i) * 0x13c); \
        u16 held; \
        if (s2->state != 0) { \
            if ((s2->state & 0x8) == 0) { \
                  \
                s2->state = s2->state | 0x4; \
            } else { \
            if ((s2->state & 0x400) != 0) { \
                  \
                ((SoundManager*)&lbl_80317338)->channelBusy[s2->channel] = 0; \
            } \
            s2->state = 0; \
            if (((SoundManager*)&lbl_80317338)->lockCount == 0) { \
                ((SoundManager*)&lbl_80317338)->savedInterrupts = OSDisableInterrupts(); \
            } \
            (((SoundManager*)&lbl_80317338)->lockCount)++; \
            fn_800B49D0(s2->buffer1); \
            fn_800B49D0(s2->buffer2); \
            fn_8024DA2C(s2->stream1); \
            if (s2->streams == 2) { \
                fn_8024DA2C(s2->stream2);   \
            } \
            held = ((SoundManager*)&lbl_80317338)->lockCount; \
            if (held != 0) { \
                held--; \
                ((SoundManager*)&lbl_80317338)->lockCount = held; \
                if (held == 0) { \
                    OSRestoreInterrupts(((SoundManager*)&lbl_80317338)->savedInterrupts); \
                } \
            } \
            ((SoundManager*)&lbl_80317338)->currentSlot = -1;   \
            } \
        } \
    } while (0)

#define sfxPushLevel(_slot, _i) \
    do { \
        s2 = (EffectStreamSlot*)((u8*)((SoundManager*)&lbl_80317338)->effectSlots + (u32)(_i) * 0x13c); \
        u8 pan = (u8)_slot->pan; \
        if (s2->state != 0) { \
        s2->pan = pan; \
        if ((s2->state & 0x8) != 0) {   \
        if (s2->streams == 1) { \
            fn_8024CE60(s2->stream1, (s32)s2->volume, pan, \
                        (u8)s2->surround, 0); \
        } else { \
            f32 left = s2->volume; \
            f32 right = left; \
            if (pan < 0x40) { \
                right = (f32)(u32)pan * left / 63.0f; \
            } \
            if (!(pan - 0x40 < 0)) { \
                left = (f32)(s32)(0x7f - (s32)pan) * left / 63.0f; \
            } \
            fn_8024CE60(s2->stream1, (s32)left, 0, (u8)s2->surround, 0); \
            fn_8024CE60(s2->stream2, (s32)right, 0x7f, (u8)s2->surround, 0); \
        } \
        } \
        } \
    } while (0)

extern "C" void fn_800AF0B4(void) {
    EffectStreamSlot* s2;
    s32 i;
    EffectStreamSlot* slot;
    for (i = 0; i < 3; i++) {
        slot = (EffectStreamSlot*)((u8*)((SoundManager*)&lbl_80317338)->effectSlots + i * 0x13c);
        if ((slot->state & 0x8) == 0) {
            continue;
        }
        if ((slot->state & 0x2) != 0) {
            continue;
        }
        if ((slot->state & 0x4) != 0) {

            slot->state &= ~0x4;
            sfxReleaseSlot(i);
            continue;
        }
        if ((slot->state & 0x40) != 0) {

            if (slot->volume == slot->targetVolume) {
                if (0.0f == slot->volume) {
                    slot->state = slot->state | 0x2;
                }
                slot->state &= ~0x40;
                continue;
            }
            slot->volume -= slot->volumeStep;
            if (slot->volume <= slot->targetVolume) {
                slot->volume = slot->targetVolume;
            }
            sfxPushLevel(slot, i);
        }
        if ((slot->state & 0x20) != 0) {

            if (0.0f == slot->volume) {
                slot->state &= ~0x20;
                sfxReleaseSlot(i);
                continue;
            }
            slot->volume -= slot->volumeStep;
            if (slot->volume <= 0.0f) {
                slot->volume = 0.0f;
            }
            sfxPushLevel(slot, i);
        }
        if ((slot->state & 0x10) != 0) {

            slot->volume += slot->volumeStep;
            if (slot->volume >= slot->fullVolume) {
                slot->volume = slot->fullVolume;
                slot->volumeStep = 0.0f;
                slot->state &= ~0x10;
            }
            sfxPushLevel(slot, i);
        }
    }
}
