#pragma force_active on
#include <dolphin/types.h>
#include "musyx/fe9_reverb.h"
#include "musyx/fe9_chorus.h"
#include "game/record/effect_stream_slot.h"
#include "game/record/sound_manager.h"
#include "game/sound/ring_bank_copy.h"
#include "game/sound/sfx_dma_pump.h"
#include "game/sound/sound_bank_dvd_read.h"
#include "game/sound/sound_bank_dvd_read_alt.h"
#include "game/sound/seq_slots_step_ctrl_sweep.h"
#include "game/system/loader_queue_done.h"
#include "sdk/dolphin/ar/arq_init.h"
#include "sdk/dolphin/dsp/dsp_mail.h"
#include "sdk/dolphin/os/OSThread_scheduler.h"
#include "sdk/musyx/delay_fx.h"
#include "sdk/musyx/hw_dolphin_dsp.h"
#include "sdk/musyx/reverb_fx.h"
#include "sdk/musyx/snd_init.h"
#include "sdk/musyx/stream.h"
#include "sdk/dolphin/ar/ar_init.h"
#include "sdk/musyx/hardware_sample_mem.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "sdk/dolphin/ai/ai.h"
#include "sdk/dolphin/ar/ar_base_size.h"
#include "sdk/dolphin/dvd/dvdfs_close.h"
#include "sdk/dolphin/dvd/dvdfs_open.h"
#include "sdk/dolphin/os/OSCache.h"
#include "sdk/dolphin/os/OSReboot_save_region.h"
#include "sdk/dolphin/os/OSThread_control.h"
#include "sdk/musyx/chorus_fx_prepare.h"
#include "sdk/musyx/s_data_groups.h"
#include "sdk/musyx/snd_synthapi_fx.h"
#include "sdk/dolphin/os/OSThread_create.h"
#include "game/version.h"

#define u32_800B4B8C lbl_80369CA8
#define u32_800B4B6C lbl_80369CAC

extern "C" void* memset(void*, int, u32);

extern "C" void fn_80264F74(u8 reason, void* info, void* user);
extern "C" void fn_800B47F0(void);

extern "C" void OSReport(void*, ...);
#include "game/alloc.h"

extern "C" s32 OSResumeThread(void* thread);
extern "C" void ARQPostRequest(void* job, u32 a, u32 b, s32 urgent, void* c, void* d, void* e, void* done);
extern "C" void fn_800B4794(void);
extern "C" void fn_8024B8EC(s32, s32, s32);
extern "C" void fn_8024B94C(void*);
extern "C" void fn_8024BA38(s32, void*, void*, s32, s32, void*, void*, s32, s32);
extern "C" void fn_80258D74(void*, s32);

extern u32 lbl_8036780C;
extern volatile u8 lbl_80367810;
extern u32 u32_800B4B8C;
extern u32 u32_800B4B6C;

extern const u32 lbl_8026EB70[56] = {
    0x736F756E,
    0x643A646D,
    0x615F6C65,
    0x6E677468,
    0x206F7665,
    0x72666C6F,
    0x77202121,
    0x0A002573,
    0x2573002E,
    0x73746D00,
    0x2E736F6E,
    0x6700002E,
    0x736C6962,
    0x002E7374,
    0x626C002E,
    0x6574626C,
    0x00736F75,
    0x6E642E63,
    0x203A2050,
    0x4F5089C2,
    0x945C82C8,
    0x834F838B,
    0x815B8376,
    0x82AA82A0,
    0x82E882DC,
    0x82B982F1,
    0x81420A00,
    0x2E706F6F,
    0x6C002E70,
    0x726F6A00,
    0x2E736469,
    0x72002E73,
    0x616D7000,
    0x5F657463,
    0x2E706F6F,
    0x6C005F65,
    0x74632E70,
    0x726F6A00,
    0x5F657463,
    0x2E736469,
    0x72005F65,
    0x74632E73,
    0x616D7000,
    0x5F6D6167,
    0x69632E70,
    0x6F6F6C00,
    0x5F6D6167,
    0x69632E70,
    0x726F6A00,
    0x5F6D6167,
    0x69632E73,
    0x64697200,
    0x5F6D6167,
    0x69632E73,
    0x616D7000,
    0x00000000,
};

u32 lbl_80312BD0[8];
RevHiEffect s_reverbHiFx;
RevStd s_reverbStdFx;
SND_AUX_CHORUS s_chorusFx;
DelayEffect s_delayFx;
u32 lbl_80313020[0xC6];
u8 s_soundTaskThreadStack[0x4000];
u32 lbl_80317338[BY_VERSION(0x9C6, 0x9B8)];
s32 lbl_80319A18[0x10];
u32 lbl_80319A58[0x4];
s32 lbl_80319A68[0x10];
u32 lbl_80319AA8[0x40];

#pragma dont_inline on
#include "game/sndhandle.h"

#define gSoundState ((u8*)lbl_80317338)
#define gSound ((SoundManager*)lbl_80317338)
#define SOUND_ALLOC_NAME ((u8*)lbl_8026EB70 + 0x2e)

#pragma dont_inline off

static inline void soundHandlesSweep(void) {
    SndHandle* h = gSoundHandles;
    for (s32 i = 0; i < 0x28; i++, h++) {
        if (h->flags != 0) {
            h->age++;
            if ((u32)fn_8024B7DC((s32)((void*)sndTrackVoice(i))) == 0xffffffff) {
                sndTrackRelease(i);
            }
        }
    }
}

extern "C" void fn_800B4080(void) {
    fn_800B22D8();
    soundHandlesSweep();
    fn_800AF0B4();
}

static inline void* soundAlloc(u32 size) {
    return MemAlloc((s32)(size), (const char*)SOUND_ALLOC_NAME, 0);
}

#pragma opt_common_subs off
#pragma opt_loop_invariants off
extern "C" void fn_800B412C(void) {
    struct {
        u32 a;
        u32 b;
    } aiConfig;
    u16* effectSlots;
    s32 i;
    void* buf;
    aiConfig.a = u32_800B4B8C;
    aiConfig.b = u32_800B4B6C;
    ARInit(lbl_80312BD0, 8);
    ARQInit();
    AIInit((u8*)(0));
    ARAlloc(0xbfc000);
    fn_802624DC(&aiConfig);
    fn_8025EC48(0x40, 0x40, 0x40, 1, 1, 0xbfc000);
    {

        RevHiEffect* hi = &s_reverbHiFx;
        hi->disabled = 0;
        hi->set.time = 1.5f;
        hi->set.preDelay = 0.100000001f;
        hi->set.damping = 0.699999988f;
        hi->set.coloration = 0.0f;
        hi->set.crosstalk = 0.0f;
        hi->set.mix = 0.800000012f;
        fn_80263CF0(hi);
    }
    {

        RevStd* std = &s_reverbStdFx;
        std->disabled = 0;
        std->set.time = 2.0f;
        std->set.preDelay = 0.100000001f;
        std->set.damping = 0.5f;
        std->set.coloration = 0.5f;
        std->set.mix = 0.5f;
        fn_80263830(std);
    }
    {

        SND_AUX_CHORUS* chorus = &s_chorusFx;
        chorus->baseDelay = 10;
        chorus->variation = 0;
        chorus->period = 500;
        fn_80265230((u8*)chorus);
    }
    {

        DelayEffect* delay = &s_delayFx;
        delay->delayMs[0] = 0x96;
        delay->delayMs[1] = 0x96;
        delay->delayMs[2] = 0x32;
        delay->feedback[0] = 0x1e;
        delay->feedback[1] = 0x1e;
        delay->feedback[2] = 0x1e;
        delay->output[0] = 0x32;
        delay->output[1] = 0x32;
        delay->output[2] = 0x32;
        fn_80264B7C(delay);
    }
    fn_8024BA38(0, fn_80263C94, (void*)&s_reverbHiFx, 0xff, 0, fn_80264F74,
        (void*)&s_chorusFx, 0xff, 0);
    fn_8024B8EC(0x7f, 0, 0xff);
    gSound->outputMode = 1;
    fn_8024B94C((void*)1);
    *(u32*)(gSoundState + BY_VERSION(0x710, 0x6d8)) = (u32)AIRegisterDMACallback(fn_800AEB90);
    *(u32*)(gSoundState + BY_VERSION(0x488, 0x450)) = AIGetDMAStartAddr() | 0x80000000;
    *(u32*)(gSoundState + BY_VERSION(0x48c, 0x454)) = AIGetDMALength();
    if (0x280 < *(u32*)(gSoundState + BY_VERSION(0x48c, 0x454))) {
        OSReport((void*)lbl_8026EB70);
        for (;;) {
        }
    }
    *(u16*)(gSoundState + BY_VERSION(0x484, 0x44c)) = 0;
    *(u32*)(gSoundState + BY_VERSION(0x2714, 0x26dc)) = 0;
    gSound->fadeInTime = 10;
    gSound->fadeOutTime = 500;
    gSound->bankCount = 0;
    gSound->seqSetCount = 0;
    gSound->mute = 0;
    gSound->channelCount = 0;
    gSound->defaultGroupsPushed = 0;
    gSound->uploadBuffer = 0;
    gSound->sampleStaging = (u8*)MemAlloc((s32)(0x20000), (const char*)SOUND_ALLOC_NAME, 0);
    gSound->seqList = 0;
    struct SoundEntry {
        u32 id;
        u32 unk4;
        u32 unk8;
        u32 unkC;
    };
    {
        SoundEntry* entries = (SoundEntry*)soundAlloc(0x80);
        gSound->seqSlots = entries;
        if (entries == 0) {
            for (;;) {
            }
        }
        SoundEntry* e = entries;
        for (i = 0; i < 8; i++, e++) {
            e->id = 0xffffffff;
            e->unk8 = 0;
        }
    }
    SndHandle* handles = (SndHandle*)MemAlloc((s32)(800), (const char*)SOUND_ALLOC_NAME, 0);
    gSound->handles = handles;
    if (handles == 0) {
        for (;;) {
        }
    }
    {
        SndHandle* h = handles;
        for (i = 0; i < 40; i++, h++) {
            h->flags = 0;
            h->handle = 0xffffffff;
            h->unk2 = 0;
            h->volume = 0x7f;
            h->pan = 0x40;
        }
    }
    effectSlots = (u16*)MemAlloc((s32)(0x3b4), (const char*)SOUND_ALLOC_NAME, 0);
    gSound->effectSlots = (EffectStreamSlot*)effectSlots;
    if (effectSlots == 0) {
        for (;;) {
        }
    }
    {
        u16* stream = effectSlots;
        for (i = 0; i < 3; i++, stream = (u16*)((u8*)&((EffectStreamSlot*)stream)->coefs2[32])) {
            *stream = 0;
            buf = MemAlloc((s32)(0x8000), (const char*)SOUND_ALLOC_NAME, 0);
            if (buf == 0) {
                for (;;) {
                }
            }
            ((EffectStreamSlot*)stream)->pcmA1 = (u32)buf;
            buf = MemAlloc((s32)(0x8000), (const char*)SOUND_ALLOC_NAME, 0);
            if (buf == 0) {
                for (;;) {
                }
            }
            ((EffectStreamSlot*)stream)->pcmB1 = (u32)buf;
            buf = MemAlloc((s32)((void*)fn_8024CE1C(0xe00, 0)), (const char*)SOUND_ALLOC_NAME, 0);
            if (buf == 0) {
                for (;;) {
                }
            }
            ((EffectStreamSlot*)stream)->streamBuf1 = (u32)buf;
            buf = MemAlloc((s32)(0x8000), (const char*)SOUND_ALLOC_NAME, 0);
            if (buf == 0) {
                for (;;) {
                }
            }
            ((EffectStreamSlot*)stream)->pcmA2 = (u32)buf;
            buf = MemAlloc((s32)(0x8000), (const char*)SOUND_ALLOC_NAME, 0);
            if (buf == 0) {
                for (;;) {
                }
            }
            ((EffectStreamSlot*)stream)->pcmB2 = (u32)buf;
            buf = MemAlloc((s32)((void*)fn_8024CE1C(0xe00, 0)), (const char*)SOUND_ALLOC_NAME, 0);
            if (buf == 0) {
                for (;;) {
                }
            }
            ((EffectStreamSlot*)stream)->streamBuf2 = (u32)buf;
        }
    }
    {
        SoundAuxSlot* aux = gSound->aux;
        aux[0].callback = (void*)fn_80263C94;
        aux[0].user = (void*)&s_reverbHiFx;
        aux[0].volume = 0xff;
        aux[0].send = 0;
        aux[1].callback = (void*)fn_80264F74;
        aux[1].user = (void*)&s_chorusFx;
        aux[1].volume = 0xff;
        aux[1].send = 0;
    }
    memset(lbl_80319A18, 0, 0x40);
    memset(lbl_80319A68, 0, 0x40);
    memset(lbl_80319A58, 0, 0x10);
    if (OSCreateThread((OSThread*)lbl_80313020, fn_800B47F0, 0, (u8*)((s_soundTaskThreadStack + 0x4000)), 0x4000, 0x10, 1) == 0) {
        for (;;) {
        }
    }
    OSResumeThread(lbl_80313020);
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma opt_propagation off
extern "C" void fn_800B46D8(void) {
    void* dst;
    void* thr;
    void* src;
    u8* arBase;
    u8 buf[40];
    if ((s32)lbl_8036780C == 0) {
        return;
    }
    thr = (void*)lbl_8036780C;
    arBase = (u8*)ARGetBaseAddress();
    dst = (void*)(0x81200000 - (u32)thr);
    lbl_80367810 = 1;
    src = arBase + 0x500;
    fn_8005E0F0();
    OSCancelThread((u8*)&lbl_80313020);
    ARQFlushQueue();
    DCInvalidateRange(dst, (u32)thr);
    ARQPostRequest(buf, 0, 1, 0, src, dst, thr, fn_800B4794);
    while (lbl_80367810 != 0) {
    }
    OSSetSaveRegion((u32)dst, (u32)(0x81200000));
}
#pragma opt_propagation reset

extern "C" void fn_800B4794(void) {
    lbl_80367810 = 0;
}
#pragma dont_inline on

extern "C" void fn_800B47A0(void* block) {
    fn_800C4588((u8*)block);
}

extern "C" void* fn_800B47C0(void* a) {
    return (void*)MemAlloc((s32)a, (const char*)((u8*)lbl_8026EB70 + 0x2e), 0);
}

#pragma opt_lifetimes off
extern "C" void fn_800B47F0(void) {
    u8 h;
    s32 i;
    for (;;) {
        if (lbl_80319A18[0] != 0) {
            h = (u8)(lbl_80319A18[0] - 1);
            if (gSound->uploadBuffer == 0) {
                gSound->uploadBuffer = gSound->sampleStaging;
                fn_80258D74(fn_800B33FC, 0x20000);
            }
            fn_80258D94(gSound->project[1], h, (void*)(0), gSound->sampleDir[1], gSound->pool[1]);
            gSound->groupsPushed[1] += 1;
        }
        for (i = 0; i < 15; i++) {
            lbl_80319A18[i] = lbl_80319A18[i + 1];
        }
        lbl_80319A18[i] = 0;
        if (lbl_80319A68[0] != 0) {
            h = (u8)(lbl_80319A68[0] - 1);
            fn_80258D74(fn_800B2DE4, 0x20000);
            fn_80258D94(gSound->project[2], h, (void*)(0), gSound->sampleDir[2], gSound->pool[2]);
        }
        for (i = 0; i < 15; i++) {
            lbl_80319A68[i] = lbl_80319A68[i + 1];
        }
        lbl_80319A68[i] = 0;
        OSYieldThread();
    }
}
#pragma opt_lifetimes reset
#pragma opt_propagation off
extern "C" void fn_800B46D8(void);
#pragma opt_propagation reset
extern "C" void fn_800B47A0(void* block);
extern "C" void* fn_800B47C0(void* a);
