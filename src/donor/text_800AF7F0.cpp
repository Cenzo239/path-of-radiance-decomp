#pragma force_active on
#include <dolphin/types.h>
#include "game/record/sound_manager.h"
#include "game/record/effect_stream_slot.h"

struct Tint {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

#include "game/alloc.h"
extern "C" void fn_801D029C(void*, void*, void*, void*, Tint, f32);

extern "C" void fn_8024CE60(void*, s32, s32, u8, s32);

extern const f32 lbl_80369CB0;
extern const f32 lbl_80369CB4;
extern const f32 lbl_80369CC8;
extern const f32 lbl_80369CD0;

extern u8 lbl_80317338[];

#pragma dont_inline on

extern "C" void fn_800AF7F0(s32 slotIdx, u8 arg) {
    u8* base = (u8*)&lbl_80317338;
    EffectStreamSlot* slot = (EffectStreamSlot*)((u8*)((SoundManager*)base)->effectSlots + slotIdx * 0x13c);
    EffectStreamSlot* s2;
    u8 v;
    f32 amt;
    f32 hi;
    if (slot->state == 0) {
        return;
    }
    slot->surround = (u8)arg;
    if ((slot->state & 8) == 0) {
        return;
    }
    v = (u8)slot->pan;
    s2 = (EffectStreamSlot*)((u8*)((SoundManager*)base)->effectSlots + slotIdx * 0x13c);
    if (s2->state == 0) {
        return;
    }
    s2->pan = v;
    if ((s2->state & 8) == 0) {
        return;
    }
    if (s2->streams == 1) {
        fn_8024CE60(s2->stream1, (s32)s2->volume, v, (u8)s2->surround, 0);
        return;
    }
    amt = s2->volume;
    hi = amt;
    if (v < 0x40) {
        hi = (f32)(u32)v * amt / lbl_80369CB4;
    }
    if (!(v - 0x40 < 0)) {
        amt = (f32)(s32)(0x7f - (s32)v) * amt / lbl_80369CB4;
    }
    fn_8024CE60(s2->stream1, (s32)amt, 0, (u8)s2->surround, 0);
    fn_8024CE60(s2->stream2, (s32)hi, 0x7f, (u8)s2->surround, 0);
}

extern "C" void fn_800AF96C(s32 slotIdx, u8 arg) {
    u8* base = (u8*)&lbl_80317338;
    EffectStreamSlot* slot = (EffectStreamSlot*)((u8*)((SoundManager*)base)->effectSlots + slotIdx * 0x13c);
    EffectStreamSlot* s2;
    u8 v;
    f32 f;
    f32 amt;
    f32 hi;
    if (slot->state == 0) {
        return;
    }
    f = (f32)(u32)(u8)arg;
    slot->volume = f;
    slot->fullVolume = f;
    if ((slot->state & 8) == 0) {
        return;
    }
    v = (u8)slot->pan;
    s2 = (EffectStreamSlot*)((u8*)((SoundManager*)base)->effectSlots + slotIdx * 0x13c);
    if (s2->state == 0) {
        return;
    }
    s2->pan = v;
    if ((s2->state & 8) == 0) {
        return;
    }
    if (s2->streams == 1) {
        fn_8024CE60(s2->stream1, (s32)s2->volume, v, (u8)s2->surround, 0);
        return;
    }
    amt = s2->volume;
    hi = amt;
    if (v < 0x40) {
        hi = (f32)(u32)v * amt / lbl_80369CB4;
    }
    if (!(v - 0x40 < 0)) {
        amt = (f32)(s32)(0x7f - (s32)v) * amt / lbl_80369CB4;
    }
    fn_8024CE60(s2->stream1, (s32)amt, 0, (u8)s2->surround, 0);
    fn_8024CE60(s2->stream2, (s32)hi, 0x7f, (u8)s2->surround, 0);
}

extern "C" void fn_800AFAFC(s32 slotIdx, u32 pan) {
    EffectStreamSlot* slot = (EffectStreamSlot*)((u8*)((SoundManager*)&lbl_80317338)->effectSlots + slotIdx * 0x13c);
    f32 base;
    f32 hi;
    if (slot->state == 0) {
        return;
    }
    slot->pan = (u8)pan;
    if ((slot->state & 8) == 0) {
        return;
    }
    if (slot->streams == 1) {
        fn_8024CE60(slot->stream1, (s32)slot->volume, pan,
                    (u8)slot->surround, 0);
        return;
    }
    base = slot->volume;
    hi = base;
    if ((u8)pan < 0x40) {
        hi = (f32)(u32)(u8)pan * base / lbl_80369CB4;
    }
    if (!((u8)pan < 0x40)) {
        base = (f32)(s32)(0x7f - (u8)pan) * base / lbl_80369CB4;
    }
    fn_8024CE60(slot->stream1, (s32)base, 0, (u8)slot->surround, 0);
    fn_8024CE60(slot->stream2, (s32)hi, 0x7f, (u8)slot->surround, 0);
}

extern "C" void fn_800AFC54(s32 slot) {
    u8* base = (u8*)&lbl_80317338;
    s32 rate;
    EffectStreamSlot* rec = (EffectStreamSlot*)((u8*)*(u32*)&((SoundManager*)base)->effectSlots + slot * 0x13c);

    rate = ((SoundManager*)base)->fadeInTime;
    f32 t;
    if (rec->state != 0) {
        if ((t = (f32)rate / 16.666666f) < 1.0f) {
            t = 1.0f;
        }
        rec->state &= ~2;
        rec->volumeStep = (rec->fullVolume - rec->volume) / t;
        rec->state |= 0x10;
        rec->state &= ~0x20;
        rec->state &= ~0x40;
    }
}

extern "C" void fn_800AFCFC(s32 idx) {
    u16 timer = ((SoundManager*)&lbl_80317338)->fadeOutTime;
    EffectStreamSlot* rec = (EffectStreamSlot*)((u8*)((SoundManager*)&lbl_80317338)->effectSlots + idx * 0x13c);
    f32 rate;
    s32 n;
    if (rec->state == 0) {
        return;
    }
    rate = (f32)(s32)timer / lbl_80369CC8;
    if (rate < 1.0f) {
        rate = 1.0f;
    }
    n = (s32)(rec->fullVolume * lbl_80369CB0 / lbl_80369CD0);
    f32 lim = rec->volume;
    if ((f32)n > lim) {
        n = (s32)lim;
    }
    rec->targetVolume = (f32)n;
    rec->volumeStep = (rec->volume - rec->targetVolume) / rate;
    rec->state |= 0x40;
    rec->state &= ~0x10;
    rec->state &= ~0x20;
}
