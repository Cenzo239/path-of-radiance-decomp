#pragma force_active on
#include <dolphin/types.h>
#include "game/version.h"
#include "game/record/track_sound_obj_fields.h"
#include "game/record/sound_cue_record.h"
#include "game/bases/bases_spawn.h"
#include "game/bases/prep_proc.h"
#include "game/debug/debug_console_print.h"
#include "game/event/event_slot_bits.h"
#include "game/save/game_data_chapter_record.h"
#include "game/sound/dvd_stream_thread.h"
#include "game/sound/effect_slot_stop.h"
#include "game/sound/snd_track_set_low_pass.h"
#include "game/sound/snd_track_is_playing.h"
#include "game/sound/sound_bank_cache_read.h"
#include "game/sound/sound_bank_dvd_read.h"
#include "game/sound/sound_bank_dvd_read_alt.h"
#include "game/system/data_file_load.h"
#include "sdk/dolphin/mtx/vec_normalize_mag.h"
#include "sdk/dolphin/os/OSRtc.h"
#include "game/sound/sound_system.h"

class Row {};
typedef void (Row::*RowFn)();
typedef void (Row::*RowFn1)(void*);

struct ScreenPoint {
    s16 col;
    s16 row;
    ScreenPoint() {}
    ScreenPoint(const ScreenPoint& o) { *(u32*)this = *(u32*)&o; }
    ScreenPoint& operator=(const ScreenPoint& o) {
        *(u32*)this = *(u32*)&o;
        return *this;
    }
};

typedef ScreenPoint (Row::*RowFnPt)();

extern "C" void* fn_80140830(void*, void*, ScreenPoint*, RowFn1, RowFnPt, u8);
extern "C" s8 fn_80147578(void* cueName, s32 level, f32 x, f32 y, f32 z);
extern "C" s8 fn_801475FC(void* cueName, s32 level);
extern "C" s32 fn_80147B9C(void* cueName, u8 level, s16 fadeInMs);
extern "C" void fn_80148A28(TrackSoundObjFields* p);
extern "C" void fn_80148D54(TrackSoundObjFields* p);
extern "C" void fn_801490C8(void* voice);
extern "C" s32 fn_8014953C(void* voice);

extern "C" f32 fn_800067BC(s32, f32, f32, f32, f32);
extern "C" void fn_8000BF00(void*);
extern "C" void fn_8000C188(void*);
extern "C" void* fn_8000CAF0(void*, s32);
extern "C" void* fn_8000D2BC(void*);
extern "C" void fn_8000D3EC(void*, void*);
extern "C" void* fn_80068548(void);
extern "C" u32 fn_800AF704(s32);
extern "C" void fn_800AF71C(s32, u16);
extern "C" void fn_800AF7F0(s32, u8);
extern "C" void fn_800AF96C(s32, u8);
extern "C" void fn_800AFAFC(s32, u32);
extern "C" void fn_800AFC54(s32);
extern "C" void fn_800AFCFC(s32);
extern "C" void fn_800B0AC8(s32, s32);
extern "C" void fn_800B1BFC(s32, s32);
extern "C" void fn_800B1C54(s32, s32);
extern "C" void fn_800B1CB0(s32, s32);
extern "C" void fn_800B1D0C(s32, s32);
extern "C" void fn_800B1D68(s32, s32);
extern "C" void fn_800B1DEC(s32, s16);
extern "C" void fn_800B1E44(s32);
extern "C" s32 fn_800B1E98(u16, s32, s32, s32);
extern "C" s32 fn_800B2494(s32);
extern "C" void fn_800B24D8(s32, u8);
extern "C" void fn_800B2584(s32);
extern "C" void fn_800B25EC(s32);
extern "C" void fn_800B2648(s32);
extern "C" void fn_800B26B0(s32, s32);
extern "C" void fn_800B28FC(u32);
extern "C" void fn_800B2928(void*);
extern "C" s32 fn_800B2F20(s32 arg);
extern "C" void fn_800B3194(void);
extern "C" void fn_800B3248(u8);
extern "C" void fn_800B34B0(s32);
extern "C" void fn_800B36D8(void*);
#include "game/alloc.h"
#include "game/class/sfx_voice_record.h"
#include "game/class/track_sound_obj.h"
#include "game/battle_record.h"
#include "game/record/chapter_data.h"
#include "game/team_record.h"
#include "game/game_data_record.h"
#include "game/record/volume_fade_node.h"
extern "C" void PSMTXMultVec(void*, void*, f32*);
extern "C" void PSVECSubtract(void*, void*, f32*);
extern "C" void VISetPostRetraceCallback(void*);
extern "C" void __construct_array(void*, void*, s32, s32, s32);
extern "C" void fn_80149FB8(void);
extern "C" void fn_80149FE0(void);
extern "C" void fn_8014A008(void);
extern "C" s32 strcmp(void*, void*);

extern u8 lbl_80366E90;
extern u32 lbl_80367110;
extern u8 lbl_80367AE8;
extern u8 lbl_80367AE9;
extern u8 lbl_80367AEA;
extern u8 lbl_80367AEB;
extern u8 lbl_80367AEC;
extern u8 lbl_80367AED;
extern u8 lbl_80367AEE;
extern u8 lbl_80367AEF;
extern u8 lbl_80367AF0;
extern u8 lbl_80367AF1;
extern u8 lbl_80367AF2;
extern u8 lbl_80367AF3;
extern u8 lbl_80367AF4;
extern u8 lbl_80367AF5;
extern u8 lbl_80367AF6;
extern u32 lbl_80367AF8;
extern u32 lbl_803682A4;
extern const f32 lbl_8036A778;
extern const f32 lbl_8036A790;
extern const f32 lbl_8036A794;
extern const f32 lbl_8036A798;
extern const f32 lbl_8036A79C;
extern f32 f32_20_80378B38;
extern f32 lbl_8036A7A0;
extern const f32 lbl_8036A7A4;

extern u8 lbl_8029260C[];
extern u8 lbl_8029267C[];
extern u8 lbl_802926EC[];
extern u8 lbl_8029275C[];

u8 lbl_8032FF08[0xc0] __attribute__((aligned(4)));
u8 lbl_8032FFC8[0x1e0] __attribute__((aligned(4)));
u8 lbl_803301A8[0x540] __attribute__((aligned(4)));
extern GameData lbl_80330708;
extern Battle lbl_80330EAC;

#pragma dont_inline off

#pragma dont_inline off
extern "C" void* fn_80140830(void* self, void* portraitPane, ScreenPoint* screenPoint, RowFn1 callback,
                             RowFnPt startFn, u8 useActive);
#pragma dont_inline off

static inline void sfxSlotStop(s8 i) {
    if (i >= 0) {
        TrackSoundObjFields* slot = (TrackSoundObjFields*)((u8*)&lbl_803301A8 + i * 0x30);
        if (slot->flags & 1) {
            ((TrackSoundObj*)slot)->stop();
        }
    }
}

static inline void sfxStopAramCues(u8*& e) {
    const char* want = "SFX_ARAM_";
    s32 i;
    for (i = 0; i < 0x1c; i++) {
        if ((((TrackSoundObjFields*)e)->flags & 1) != 0) {
            const char* have = *(char**)((TrackSoundObjFields*)e)->cue;
            const char* w = want;
            while (*have != 0) {
                if (*w == 0) {
                    sfxSlotStop((s8)i);
                    break;
                }
                if (*w++ != *have++) {
                    break;
                }
            }
        }
        e += 0x30;
    }
}

#pragma push
#pragma force_active off
extern "C" const char* kindLabel(s32 kind) {
    switch (kind) {
    case 0:
        return "-";
    case 1:
        return "C";
    case 2:
        return "B";
    case 3:
        return "A";
    case 4:
        return "なし";
    case 5:
        return "プレイヤー";
    }
    return "ＣＰ";
}
#pragma pop

extern "C" void fn_80145DDC(VolumeFadeNode* volumeFade);
extern "C" void fn_80145D1C(VolumeFadeNode* volumeFade);
extern "C" void fn_80145C5C(VolumeFadeNode* volumeFade);
extern "C" void fn_80145B9C(VolumeFadeNode* volumeFade);
extern "C" void fn_80145ADC(VolumeFadeNode* volumeFade);
extern "C" void fn_80145A1C(VolumeFadeNode* volumeFade);
extern "C" void fn_8014595C(VolumeFadeNode* volumeFade);
extern "C" void fn_8014589C(VolumeFadeNode* volumeFade);

u32 lbl_80292558[5] = {
    0x2003, (u32)"E_BGMQuietOn", 0x201A, (u32)fn_80145DDC, 0,
};
u32 lbl_8029256C[35] = {
    0x2003, (u32)"E_BGMQuietOf", 0x201A, (u32)fn_80145D1C, 0,
    0x2003, (u32)"E_ENVQuietOn", 0x201A, (u32)fn_80145C5C, 0,
    0x2003, (u32)"E_ENVQuietOff", 0x201A, (u32)fn_80145B9C, 0,
    0x2003, (u32)"E_ENVSilentOn", 0x201A, (u32)fn_80145ADC, 0,
    0x2003, (u32)"E_ENVSilentOff", 0x201A, (u32)fn_80145A1C, 0,
    0x2003, (u32)"E_ENVNoisyOn", 0x201A, (u32)fn_8014595C, 0,
    0x2003, (u32)"E_ENVNoisyOff", 0x201A, (u32)fn_8014589C, 0,
};

#pragma opt_common_subs off

extern "C" void fn_801451BC(void) {
    u8* want = (u8*)"SFX_ARAM_";
    s32 i;

    for (i = 0; i < 0x1c; i++) {
        TrackSoundObjFields* e = (TrackSoundObjFields*)(lbl_803301A8 + i * 0x30);

        if (e->flags & 1) {
            u8* have = *(u8**)e->cue;
            u8* w = want;

            while ((s8)*have != 0) {
                u8 c = *w;

                if ((s8)c == 0) {
                    sfxSlotStop((s8)i);
                    break;
                }
                w++;
                if ((s8)c != *(s8*)have++) {
                    break;
                }
            }
        }
    }
    fn_800B3194();
}
#pragma opt_common_subs reset
extern "C" void fn_801451BC(void);
#pragma dont_inline on

extern "C" void fn_801452A8(u8 id) {
    fn_800B3248(id);
}
#pragma dont_inline on

extern "C" s32 fn_801452C8(s32 id) {
    return fn_800B2F20(id);
}
#pragma dont_inline off

extern "C" s32 fn_801452E8(void) {
    return fn_800B2E78();
}
#pragma dont_inline off

#pragma opt_common_subs off
extern "C" s32 fn_80145308(void) {
    u8* want = (u8*)"SFX_ARAM_";
    s32 i;

    for (i = 0; i < 28; i++) {
        TrackSoundObjFields* e = (TrackSoundObjFields*)(lbl_803301A8 + i * 0x30);

        if (e->flags & 1) {
            u8* have = *(u8**)e->cue;
            u8* w = want;

            while ((s8)*have != 0) {
                u8 c = *w;

                if ((s8)c == 0) {
                    return 1;
                }
                w++;
                if ((s8)c != *(s8*)have++) {
                    break;
                }
            }
        }
    }
    return 0;
}
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" void fn_801453F0(void) {
    u8* set;
    VolumeFadeNode* step;
    f32 from;
    f32 span;
    set = (u8*)lbl_80292558;
    fn_8000BF00(set + 0x28);
    fn_8000BF00(set + 0x3c);
    fn_8000BF00(set + 0x50);
    fn_8000BF00(set + 0x64);
    fn_8000BF00(set + 0x78);
    fn_8000BF00(set + 0x8c);
    step = (VolumeFadeNode*)fn_8000CAF0(set + 0x8c, 3);
    from = 0.0f;
    span = 15.0f;
    step->elapsed = from;
    step->span = span;
    step->startLevel = (f32)lbl_80367AEE;
}
#pragma dont_inline on

extern "C" void fn_80145488(void) {
    u8* set;
    VolumeFadeNode* step;
    f32 from;
    f32 span;
    set = (u8*)lbl_80292558;
    fn_8000BF00(set + 0x28);
    fn_8000BF00(set + 0x3c);
    fn_8000BF00(set + 0x50);
    fn_8000BF00(set + 0x64);
    fn_8000BF00(set + 0x78);
    fn_8000BF00(set + 0x8c);
    step = (VolumeFadeNode*)fn_8000CAF0(set + 0x78, 3);
    from = 0.0f;
    span = 15.0f;
    step->elapsed = from;
    step->span = span;
    step->startLevel = (f32)lbl_80367AEE;
}
#pragma dont_inline on

extern "C" void fn_80145520(void) {
    u8* set;
    VolumeFadeNode* step;
    f32 from;
    f32 span;
    set = (u8*)lbl_80292558;
    fn_8000BF00(set + 0x28);
    fn_8000BF00(set + 0x3c);
    fn_8000BF00(set + 0x50);
    fn_8000BF00(set + 0x64);
    fn_8000BF00(set + 0x78);
    fn_8000BF00(set + 0x8c);
    step = (VolumeFadeNode*)fn_8000CAF0(set + 0x64, 3);
    from = 0.0f;
    span = 15.0f;
    step->elapsed = from;
    step->span = span;
    step->startLevel = (f32)lbl_80367AEE;
}
#pragma dont_inline on

extern "C" void fn_801455B8(s32 fadeFrames) {
    u8* set;
    VolumeFadeNode* step;
    s32 frames;
    frames = fadeFrames;
    set = (u8*)lbl_80292558;
    fn_8000BF00(set + 0x28);
    fn_8000BF00(set + 0x3c);
    fn_8000BF00(set + 0x50);
    fn_8000BF00(set + 0x64);
    fn_8000BF00(set + 0x78);
    fn_8000BF00(set + 0x8c);
    if (frames == 0) {
        lbl_80367AEE = 0;
        return;
    }
    step = (VolumeFadeNode*)fn_8000CAF0(set + 0x50, 3);
    step->elapsed = lbl_8036A778;
    step->span = (f32)frames;
    step->startLevel = (f32)lbl_80367AEE;
}
#pragma dont_inline on

extern "C" void fn_80145684(void) {
    u8* set;
    VolumeFadeNode* step;
    f32 from;
    f32 span;
    set = (u8*)lbl_80292558;
    fn_8000BF00(set + 0x28);
    fn_8000BF00(set + 0x3c);
    fn_8000BF00(set + 0x50);
    fn_8000BF00(set + 0x64);
    fn_8000BF00(set + 0x78);
    fn_8000BF00(set + 0x8c);
    step = (VolumeFadeNode*)fn_8000CAF0(set + 0x3c, 3);
    from = 0.0f;
    span = 15.0f;
    step->elapsed = from;
    step->span = span;
    step->startLevel = (f32)lbl_80367AEE;
}
#pragma dont_inline on

extern "C" void fn_8014571C(void) {
    u8* set;
    VolumeFadeNode* step;
    f32 from;
    f32 span;
    set = (u8*)lbl_80292558;
    fn_8000BF00(set + 0x28);
    fn_8000BF00(set + 0x3c);
    fn_8000BF00(set + 0x50);
    fn_8000BF00(set + 0x64);
    fn_8000BF00(set + 0x78);
    fn_8000BF00(set + 0x8c);
    step = (VolumeFadeNode*)fn_8000CAF0(set + 0x28, 3);
    from = 0.0f;
    span = 15.0f;
    step->elapsed = from;
    step->span = span;
    step->startLevel = (f32)lbl_80367AEE;
}
#pragma dont_inline on

extern "C" void fn_801457B4(void) {
    VolumeFadeNode* step;
    f32 from;
    f32 span;
    fn_8000BF00(lbl_80292558);
    fn_8000BF00(lbl_8029256C);
    step = (VolumeFadeNode*)fn_8000CAF0(lbl_8029256C, 3);
    from = 0.0f;
    span = 15.0f;
    step->elapsed = from;
    step->span = span;
    step->startLevel = (f32)lbl_80367AEC;
}
#pragma dont_inline on

extern "C" void fn_80145828(void) {
    VolumeFadeNode* step;
    f32 from;
    f32 span;
    fn_8000BF00(lbl_80292558);
    fn_8000BF00(lbl_8029256C);
    step = (VolumeFadeNode*)fn_8000CAF0(lbl_80292558, 3);
    from = 0.0f;
    span = 15.0f;
    step->elapsed = from;
    step->span = span;
    step->startLevel = (f32)lbl_80367AEC;
}
#pragma dont_inline on

extern "C" void fn_8014589C(VolumeFadeNode* volumeFade) {
    s32 level;
    level = (s32)volumeFade->startLevel;
    if ((lbl_80367110 & 3) != 0) {
        lbl_80367AEE = 0x64;
        fn_8000C188(volumeFade);
        return;
    }
    volumeFade->elapsed = volumeFade->elapsed + lbl_8036A790;
    lbl_80367AEE = (s32)fn_800067BC(0, (f32)(u8)level, lbl_8036A794,
                                    volumeFade->elapsed, volumeFade->span);
    if (volumeFade->elapsed >= volumeFade->span) {
        fn_8000C188(volumeFade);
    }
}
#pragma dont_inline on

extern "C" void fn_8014595C(VolumeFadeNode* volumeFade) {
    s32 level;
    level = (s32)volumeFade->startLevel;
    if ((lbl_80367110 & 3) != 0) {
        lbl_80367AEE = 0x78;
        fn_8000C188(volumeFade);
        return;
    }
    volumeFade->elapsed = volumeFade->elapsed + lbl_8036A790;
    lbl_80367AEE = (s32)fn_800067BC(0, (f32)(u8)level, lbl_8036A798,
                                    volumeFade->elapsed, volumeFade->span);
    if (volumeFade->elapsed >= volumeFade->span) {
        fn_8000C188(volumeFade);
    }
}
#pragma dont_inline on

extern "C" void fn_80145A1C(VolumeFadeNode* volumeFade) {
    s32 level;
    level = (s32)volumeFade->startLevel;
    if ((lbl_80367110 & 3) != 0) {
        lbl_80367AEE = 0x64;
        fn_8000C188(volumeFade);
        return;
    }
    volumeFade->elapsed = volumeFade->elapsed + lbl_8036A790;
    lbl_80367AEE = (s32)fn_800067BC(0, (f32)(u8)level, lbl_8036A794,
                                    volumeFade->elapsed, volumeFade->span);
    if (volumeFade->elapsed >= volumeFade->span) {
        fn_8000C188(volumeFade);
    }
}
#pragma dont_inline on

extern "C" void fn_80145ADC(VolumeFadeNode* volumeFade) {
    s32 level;
    level = (s32)volumeFade->startLevel;
    if ((lbl_80367110 & 3) != 0) {
        lbl_80367AEE = 0x0;
        fn_8000C188(volumeFade);
        return;
    }
    volumeFade->elapsed = volumeFade->elapsed + lbl_8036A790;
    lbl_80367AEE = (s32)fn_800067BC(0, (f32)(u8)level, lbl_8036A778,
                                    volumeFade->elapsed, volumeFade->span);
    if (volumeFade->elapsed >= volumeFade->span) {
        fn_8000C188(volumeFade);
    }
}
#pragma dont_inline on

extern "C" void fn_80145B9C(VolumeFadeNode* volumeFade) {
    s32 level;
    level = (s32)volumeFade->startLevel;
    if ((lbl_80367110 & 3) != 0) {
        lbl_80367AEE = 0x64;
        fn_8000C188(volumeFade);
        return;
    }
    volumeFade->elapsed = volumeFade->elapsed + lbl_8036A790;
    lbl_80367AEE = (s32)fn_800067BC(0, (f32)(u8)level, lbl_8036A794,
                                    volumeFade->elapsed, volumeFade->span);
    if (volumeFade->elapsed >= volumeFade->span) {
        fn_8000C188(volumeFade);
    }
}
#pragma dont_inline on

extern "C" void fn_80145C5C(VolumeFadeNode* volumeFade) {
    s32 level;
    level = (s32)volumeFade->startLevel;
    if ((lbl_80367110 & 3) != 0) {
        lbl_80367AEE = 0x46;
        fn_8000C188(volumeFade);
        return;
    }
    volumeFade->elapsed = volumeFade->elapsed + lbl_8036A790;
    lbl_80367AEE = (s32)fn_800067BC(0, (f32)(u8)level, lbl_8036A79C,
                                    volumeFade->elapsed, volumeFade->span);
    if (volumeFade->elapsed >= volumeFade->span) {
        fn_8000C188(volumeFade);
    }
}
#pragma dont_inline on

extern "C" void fn_80145D1C(VolumeFadeNode* volumeFade) {
    s32 level;
    level = (s32)volumeFade->startLevel;
    if ((lbl_80367110 & 3) != 0) {
        lbl_80367AEC = 0x64;
        fn_8000C188(volumeFade);
        return;
    }
    volumeFade->elapsed = volumeFade->elapsed + lbl_8036A790;
    lbl_80367AEC = (s32)fn_800067BC(0, (f32)(u8)level, lbl_8036A794,
                                    volumeFade->elapsed, volumeFade->span);
    if (volumeFade->elapsed >= volumeFade->span) {
        fn_8000C188(volumeFade);
    }
}
#pragma dont_inline on

extern "C" void fn_80145DDC(VolumeFadeNode* volumeFade) {
    s32 level;
    level = (s32)volumeFade->startLevel;
    if ((lbl_80367110 & 3) != 0) {
        lbl_80367AEC = 0x46;
        fn_8000C188(volumeFade);
        return;
    }
    volumeFade->elapsed = volumeFade->elapsed + lbl_8036A790;
    lbl_80367AEC = (s32)fn_800067BC(0, (f32)(u8)level, lbl_8036A79C,
                                    volumeFade->elapsed, volumeFade->span);
    if (volumeFade->elapsed >= volumeFade->span) {
        fn_8000C188(volumeFade);
    }
}
#pragma dont_inline on

extern "C" void fn_80145E9C(s32 outputMode) {
    fn_800B28FC(outputMode);
}
#pragma dont_inline on

extern "C" void* fn_80145EBC(void* name) {
    s32* tab;
    s32 total;
    u8* e;
    s32 i;
    tab = (s32*)fn_8000D2BC((u8*)"REVTable");
    total = *tab++;
    e = (u8*)tab;
    for (i = 0; i < total; i++, e += 0x8) {
        if (*(void**)e == 0) {
            continue;
        }
        if (strcmp(*(void**)e, name) != 0) {
            continue;
        }
        return e;
    }
    return 0;
}
#pragma dont_inline on

extern "C" s32 fn_80145F58(void* name, void** out) {
    s32* tab;
    s32 total;
    u8* e;
    s32 found;
    s32 i;
    tab = (s32*)fn_8000D2BC((u8*)"ENVTable");
    total = *tab++;
    e = (u8*)tab;
    found = 0;
    for (i = 0; i < total; i++, e += 0x10) {
        if (*(void**)e == 0) {
            continue;
        }
        if (strcmp(*(void**)e, name) != 0) {
            continue;
        }
        *out = e;
        out++;
        found++;
    }
    return found;
}
#pragma dont_inline on

#pragma opt_common_subs off
extern "C" u8* fn_80145FE8(void) {
    Battle* g;
    void* a;
    void* b;
    s32 chapter;
    s32 level;
    g = (Battle*)&lbl_80330EAC;
    a = *(void**)g->sides[0].unit.person;
    b = *(void**)g->sides[1].unit.person;
    level = ((ChapterData*)fn_8014D8FC((void*)&lbl_80330708))->id;
    chapter = level;
    if (level >= 0x32) {
        chapter = level - 0x32;
    }
    if (strcmp(a, (u8*)"PID_GREIL_MAP1") == 0 || strcmp(b, (u8*)"PID_GREIL_MAP1") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_ZAWANAR") == 0 || strcmp(b, (u8*)"PID_ZAWANAR") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_IKANAU") == 0 || strcmp(b, (u8*)"PID_IKANAU") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_HIBUCCHI") == 0 || strcmp(b, (u8*)"PID_HIBUCCHI") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_MAIZIN") == 0 || strcmp(b, (u8*)"PID_MAIZIN") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_KAMURA") == 0 || strcmp(b, (u8*)"PID_KAMURA") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_DAKKOWA") == 0 || strcmp(b, (u8*)"PID_DAKKOWA") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_BARUMA") == 0 || strcmp(b, (u8*)"PID_BARUMA") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_KOTAHU") == 0 || strcmp(b, (u8*)"PID_KOTAHU") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_NOSHITHI") == 0 || strcmp(b, (u8*)"PID_NOSHITHI") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_DANOMIRU") == 0 || strcmp(b, (u8*)"PID_DANOMIRU") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_MAKKOYAR") == 0 || strcmp(b, (u8*)"PID_MAKKOYAR") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_CHIGU") == 0 || strcmp(b, (u8*)"PID_CHIGU") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_EMAKOU") == 0 || strcmp(b, (u8*)"PID_EMAKOU") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_GASIRAMA") == 0 || strcmp(b, (u8*)"PID_GASIRAMA") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if ((strcmp(a, (u8*)"PID_MWARIM") == 0 || strcmp(b, (u8*)"PID_MWARIM") == 0)
        && chapter == 0x10) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_KIMARSI") == 0 || strcmp(b, (u8*)"PID_KIMARSI") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_OLIVER") == 0 || strcmp(b, (u8*)"PID_OLIVER") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_SIHARAMU") == 0 || strcmp(b, (u8*)"PID_SIHARAMU") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_HOMAS") == 0 || strcmp(b, (u8*)"PID_HOMAS") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_KAYACHE") == 0 || strcmp(b, (u8*)"PID_KAYACHE") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_KASATAI") == 0 || strcmp(b, (u8*)"PID_KASATAI") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if ((strcmp(a, (u8*)"PID_ENA") == 0 || strcmp(b, (u8*)"PID_ENA") == 0)
        && chapter == 0x16) {
        return (u8*)"BGM_BTL_BOSS2";
    }
    if (strcmp(a, (u8*)"PID_SIRKUKO") == 0 || strcmp(b, (u8*)"PID_SIRKUKO") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_PRAGUE") == 0 || strcmp(b, (u8*)"PID_PRAGUE") == 0) {
        return (u8*)"BGM_BTL_BOSS2";
    }
    if (strcmp(a, (u8*)"PID_RIHITORU") == 0 || strcmp(b, (u8*)"PID_RIHITORU") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_GURORMERU") == 0 || strcmp(b, (u8*)"PID_GURORMERU") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_BEUFORRES") == 0 || strcmp(b, (u8*)"PID_BEUFORRES") == 0) {
        return (u8*)"BGM_BTL_BOSS2";
    }
    if (strcmp(a, (u8*)"PID_HAHUXEDO") == 0 || strcmp(b, (u8*)"PID_HAHUXEDO") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_BLACKKNIGHT") == 0 || strcmp(b, (u8*)"PID_BLACKKNIGHT") == 0
        || strcmp(a, (u8*)"PID_BLACKKNIGHT_EV1") == 0 || strcmp(b, (u8*)"PID_BLACKKNIGHT_EV1") == 0
        || strcmp(a, (u8*)"PID_BLACKKNIGHT_EV2") == 0 || strcmp(b, (u8*)"PID_BLACKKNIGHT_EV2") == 0) {
        return (u8*)"BGM_BTL_DARK_KNIGHT1";
    }
    if (strcmp(a, (u8*)"PID_KOYUJO") == 0 || strcmp(b, (u8*)"PID_KOYUJO") == 0) {
        return (u8*)"BGM_BTL_BOSS1";
    }
    if (strcmp(a, (u8*)"PID_BURAISU") == 0 || strcmp(b, (u8*)"PID_BURAISU") == 0) {
        return (u8*)"BGM_BTL_BOSS2";
    }
    if (strcmp(a, (u8*)"PID_ASHNARD") == 0 || strcmp(b, (u8*)"PID_ASHNARD") == 0) {
        return (u8*)"BGM_BTL_LAST_BOSS1_LP";
    }
    if (strcmp(a, (u8*)"PID_ASHNARD2") == 0 || strcmp(b, (u8*)"PID_ASHNARD2") == 0) {
        if ((u8)fn_800BDD08(lbl_80330708.chapterTable, (u8*)"アシュナード２戦闘後") == 0) {
            return (u8*)"BGM_BTL_LAST_BOSS1";
        }
        return (u8*)"BGM_BTL_LAST_BOSS1_LP";
    }
    if (((Team*)g->sides[0].unit.team)->kind == 0) {
        return (chapter < 0x13) ? (u8*)"BGM_BTL_PL01" : (u8*)"BGM_BTL_PL02";
    }
    return (chapter < 0x13) ? (u8*)"BGM_BTL_CP01" : (u8*)"BGM_BTL_CP02";
}
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" s32 fn_80146AE4(void) {
    return lbl_80367AF8 & 1;
}
#pragma dont_inline on

extern "C" void fn_80146AF0(void) {
    lbl_80367AF8 &= 0xfffffffe;
}
#pragma dont_inline on

extern "C" void fn_80146B00(void) {
    lbl_80367AF8 |= 0x1;
}
#pragma dont_inline on

extern "C" void* fn_80146B10(s32 key) {
    s32* p;
    u32* tab;
    s32 count;
    s32 lo;
    s32 hi;
    s32 mid;
    s32 cur;
    void* hit;
    s32 i;
    tab = (u32*)fn_8000D2BC((u8*)"SFXTable");
    count = *tab++;
    p = (s32*)tab;
    lo = 0;
    hi = count - 1;
    while (lo <= hi) {
        mid = lo + ((hi - lo) >> 1);
        cur = p[mid * 2];
        if (cur < key) {
            lo = mid + 1;
        } else if (cur > key) {
            hi = mid - 1;
        } else {
            return (void*)p[mid * 2 + 1];
        }
    }
    hit = 0;
    for (i = 0; i < count; i++) {
        if ((u32)*p == (u32)key) {
            hit = *(void**)(p + 1);
            break;
        }
        p += 2;
    }
    ConsoleSetVisible(0);
    return hit;
}
#pragma dont_inline on

extern "C" s32 fn_80146BE4(void* name) {
    u8* tab;
    u32 live;
    u8* e;
    s32 i;
    tab = (u8*)lbl_803301A8;
    for (i = 0; i < 0x1c; i++) {
        e = tab + (u8)i * 0x30;
        live = 0;
        if ((((TrackSoundObjFields*)e)->flags & 1) != 0) {
            if ((u8)((TrackSoundObj*)e)->isPlaying() != 0) {
                live = 1;
            }
        }
        if ((u8)live != 0) {
            live = (u32)fn_8000D2BC(name);
            if (live == (u32)fn_8000D2BC(*(void**)((TrackSoundObjFields*)e)->cue)) {
                return (s8)i;
            }
        }
    }
    return -1;
}
#pragma dont_inline on

extern "C" s32 fn_80146C94(void* name) {
    u8* tab;
    u32 live;
    u8* e;
    s32 i;
    tab = (u8*)lbl_8032FF08;
    for (i = 0; i < 0x4; i++) {
        e = tab + (u8)i * 0x30;
        live = 0;
        if ((((TrackSoundObjFields*)e)->flags & 1) != 0) {
            if ((u8)((TrackSoundObj*)e)->isPlaying() != 0) {
                live = 1;
            }
        }
        if ((u8)live != 0) {
            live = (u32)fn_8000D2BC(name);
            if (live == (u32)fn_8000D2BC(*(void**)((TrackSoundObjFields*)e)->cue)) {
                return (s8)i;
            }
        }
    }
    return -1;
}
#pragma dont_inline off

#pragma opt_lifetimes off
extern "C" void fn_80146D44(void) {
    u8* e;
    s32 i;
    e = lbl_8032FF08;
    for (i = 0; i < 4; i++) {
        fn_801490C8(e);
        e += 0x30;
    }
    i = 0;
    e = lbl_8032FFC8;
    for (; i < 0xa; i++) {
        fn_80148D54((TrackSoundObjFields*)e);
        e += 0x30;
    }
    i = 0;
    e = lbl_803301A8;
    for (; i < 0x1c; i++) {
        fn_80148A28((TrackSoundObjFields*)e);
        e += 0x30;
    }
    lbl_80367AE9 = lbl_80367AE8;
    lbl_80367AEB = lbl_80367AEA;
    lbl_80367AED = lbl_80367AEC;
    lbl_80367AEF = lbl_80367AEE;
    if (lbl_80367AF0 > lbl_80367AF2) {
        lbl_80367AF1 = lbl_80367AF0;
        lbl_80367AF0 = lbl_80367AF0 - 1;
        if (lbl_80367AF0 < lbl_80367AF2) {
            lbl_80367AF0 = lbl_80367AF2;
        }
    }
    if (lbl_80367AF0 < lbl_80367AF2) {
        lbl_80367AF1 = lbl_80367AF0;
        lbl_80367AF0 = lbl_80367AF0 + 1;
        if (lbl_80367AF0 > lbl_80367AF2) {
            lbl_80367AF0 = lbl_80367AF2;
        }
    }
    if (lbl_80367AF3 > lbl_80367AF5) {
        lbl_80367AF4 = lbl_80367AF3;
        lbl_80367AF3 = lbl_80367AF3 - 1;
        if (lbl_80367AF3 < lbl_80367AF5) {
            lbl_80367AF0 = lbl_80367AF5;
        }
    }
    if (lbl_80367AF3 < lbl_80367AF5) {
        lbl_80367AF4 = lbl_80367AF3;
        lbl_80367AF3 = lbl_80367AF3 + 1;
        if (lbl_80367AF3 > lbl_80367AF5) {
            lbl_80367AF0 = lbl_80367AF5;
        }
    }
    if ((lbl_80367AF8 & 2) == 0) {
        goto full;
    }
    if ((lbl_80367110 & 0x10) != 0) {
        goto plain;
    }
    if ((u8)fn_801696E0() != 0) {
        goto plain;
    }
    if ((u8)fn_8011AC10() == 0) {
        goto duck;
    }
plain:
    lbl_80367AF2 = 0x64;
    lbl_80367AF5 = 0x64;
    goto done;
duck:
    lbl_80367AF2 = 0x37;
    lbl_80367AF5 = 0x87;
    goto done;
full:
    lbl_80367AF2 = 0x64;
    lbl_80367AF5 = 0x64;
done:
    fn_800B4080();
}
extern "C" void fn_80146D44(void);
#pragma dont_inline off

static inline void* nextCue(void* p) {
    u8 step;
    step = ((SoundCueRecord*)p)->step;
    if (step == 0) {
        return 0;
    }
    return (u8*)p + step;
}

#pragma dont_inline off
#pragma push
#pragma force_active off
extern "C" void soundCuesRegister(void) {
    void* it;
    for (it = fn_8003FCCC((u8*)"sound/gcfesnd.bin"); nextCue(it) != 0; it = nextCue(it)) {
        fn_8000D3EC(*(void**)it, it);
    }
}
#pragma pop

extern "C" u32 fn_800C44F4(s32 heap);
extern "C" void fn_800C4664(s32 delta);
extern "C" void fn_80146F0C(void) {

    s32 grow = 0xF00000 - fn_800C44F4(-1);
    fn_800B36D8((u8*)"sound/gcfesnd");
    fn_800C4664(grow);
    fn_800B34B0(0);
    fn_800B3490();
    fn_800C4664(-grow);
    fn_800B2928((void*)"sound/gcfesnd");
    soundCuesRegister();
    lbl_80367AE8 = 0x64;
    lbl_80367AEA = 0x64;
    lbl_80367AEC = 0x64;
    lbl_80367AEE = 0x64;
    lbl_80367AF0 = 0x64;
    lbl_80367AF1 = 0x64;
    lbl_80367AF2 = 0x64;
    lbl_80367AF3 = 0x64;
    lbl_80367AF4 = 0x64;
    lbl_80367AF5 = 0x64;
    lbl_80367AF6 = 0;
    if (OSGetSoundMode() == 1) {
        fn_800B28FC(1);
    } else {
        fn_800B28FC(0);
    }
}
#pragma dont_inline off

extern "C" void fn_8014702C(s32 loadTables) {
    fn_800B503C();
    fn_800B412C();
    VISetPostRetraceCallback(fn_800B4060);
    if ((u8)loadTables != 0) {
        fn_80146F0C();
    }
}
#pragma dont_inline on

extern "C" void fn_8014716C(u8 inPlayerPhase) {
    if (inPlayerPhase) lbl_80367AF8 |= 2;
    else lbl_80367AF8 &= ~2;
}
#pragma dont_inline off

static inline u8 videoIsFiftyHz() {
    u8 wide = 0;

    if ((lbl_803682A4 & 0x60000) != 0 && (lbl_803682A4 & 0x40000) == 0) {
        wide = 1;
    }
    return wide;
}

static inline s16 fadeStepsFromMs(s16 ms) {
    f32 rate;
    s16 n;

    rate = lbl_8036A7A0;
    n = (s32)((f32)ms / rate);
    if (n <= 0) {
        n = 1;
    }
    return n;
}

static inline void fadeBegin(TrackSoundObjFields* voice, u8 from, u8 to, s16 steps) {
    voice->fadeFrom = from;
    voice->fadeTo = to;
    voice->fadeSteps = steps;
    voice->fadeStep = 0;
}

static inline void sfxSlotStop(s32 idx) {
    if (idx >= 0) {
        TrackSoundObjFields* slot = (TrackSoundObjFields*)(lbl_803301A8 + idx * 0x30);
        if ((slot->flags & 1) != 0) {
            ((TrackSoundObj*)slot)->stop();
        }
    }
}

static inline void voiceTableFadeOut(u8* first, s32 count, s32 request, s32 ms) {
    s32 i;
    TrackSoundObjFields* e;
    u8 flags;

    for (i = 0; i < count; i++) {
        e = (TrackSoundObjFields*)(first + i * 0x30);
        flags = e->flags;
        if ((flags & 1) != 0) {
            if ((s16)request <= 0) {
                ((TrackSoundObj*)e)->stop();
            } else if ((flags & 8) == 0) {
                fadeBegin(e, e->level, 0, fadeStepsFromMs((s16)ms));
                e->flags = e->flags | 8;
            }
        }
    }
}
#pragma dont_inline off

extern "C" void fn_80147188(s32 fadeMs) {
    s16 ms = fadeMs;
    u8* e;
    voiceTableFadeOut(lbl_8032FF08, 4, fadeMs, ms);
    voiceTableFadeOut(lbl_8032FFC8, 10, fadeMs, ms);
    e = lbl_803301A8;
    voiceTableFadeOut(e, 0x1c, fadeMs, ms);
    sfxStopAramCues(e);
    fn_800B3194();
}
#pragma dont_inline off

extern "C" void fn_8014746C(s8 slotIndex, s16 fadeMs) {
    u8* flags;
    u8 state;

    if (slotIndex < 0) {
        return;
    }
    flags = (u8*)((u32)lbl_803301A8 + 0xc + slotIndex * 0x30);
    state = *flags;
    if ((state & 1) == 0) {
        return;
    }
    if (fadeMs <= 0) {
        ((TrackSoundObj*)&lbl_803301A8[slotIndex * 0x30])->stop();
        return;
    }
    if ((state & 8) != 0) {
        return;
    }
    fadeBegin((TrackSoundObjFields*)(&lbl_803301A8[slotIndex * 0x30]), lbl_803301A8[slotIndex * 0x30 + 0x16], 0, fadeStepsFromMs(fadeMs));
    *flags = *flags | 8;
}

#pragma dont_inline on

#pragma opt_propagation off
extern "C" void fn_80147548(void* cueName, const void* pos, s32 level) {
    float x = *(const float*)((const u8*)pos + 0);
    float y = *(const float*)((const u8*)pos + 4);
    float z = *(const float*)((const u8*)pos + 8);
    fn_80147578(cueName, level, x, y, z);
}
#pragma opt_propagation reset

#pragma dont_inline on

extern "C" s8 fn_80147578(void* cueName, s32 level, f32 x, f32 y, f32 z) {
    s8 slot;
    TrackSoundObjFields* e;
    slot = fn_801475FC(cueName, level);
    if ((s8)slot == -1) {
        return -1;
    }
    e = (TrackSoundObjFields*)(lbl_803301A8 + (u8)slot * 0x30);
    e->posX = x;
    e->posY = y;
    e->posZ = z;
    e->flags = e->flags | 0x2;
    return slot;
}
#pragma dont_inline on

extern "C" s32 fn_80147B24(void* cueName, u8 level, s16 fadeInMs, f32 x, f32 y, f32 z);

static inline s8 streamCueFind(void* name) {
    TrackSoundObjFields* e;
    s32 i;
    for (i = 0; i < 4; i++) {
        u8 live = 0;
        e = (TrackSoundObjFields*)((u8*)lbl_8032FF08 + (u8)i * 0x30);
        if ((e->flags & 1) != 0) {
            if ((u8)((TrackSoundObj*)e)->isPlaying() != 0) {
                live = 1;
            }
        }
        if ((u8)live != 0) {
            void* key = fn_8000D2BC(name);
            if (key == fn_8000D2BC(*(void**)e->cue)) {
                return (s8)i;
            }
        }
    }
    return -1;
}

static inline s8 streamSlotFree(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if ((((TrackSoundObjFields*)((u8*)lbl_8032FF08 + i * 0x30))->flags & 1) == 0) {
            return i;
        }
    }
    return -1;
}

static inline u8 videoIsFiftyHz4(void) {
    u8 slow = 0;

    if ((lbl_803682A4 & 0x60000) != 0 && (lbl_803682A4 & 0x40000) == 0) {
        slow = 1;
    }
    return slow;
}

static inline u8 videoIsFiftyHz3() {
    u8 wide = 0;

    if ((lbl_803682A4 & 0x60000) != 0 && (lbl_803682A4 & 0x40000) == 0) {
        wide = 1;
    }
    return wide;
}

static inline s16 fadeStepsFromMs3(s16 ms) {
    f32 rate;
    s16 n;

    rate = lbl_8036A7A0;
    n = (s32)((f32)ms / rate);
    if (n <= 0) {
        n = 1;
    }
    return n;
}

extern "C" s8 fn_801475FC(void* cueName, s32 level) {
    s8 slot;
    TrackSoundObjFields* self;
    SoundCueRecord* cue;
    s32 i;
    s32 n;
    s32 span;
    s32 wide;
    f32 rate;
    s32 steps;
    u8 slow;
    u8 lvl;
    u32 mode;
    for (i = 0; i < 0x1c; i++) {
        if ((((TrackSoundObjFields*)((u8*)lbl_803301A8 + i * 0x30))->flags & 1) == 0) {
            slot = (s8)i;
            goto found;
        }
    }
    slot = -1;
found:
    if (slot == -1) {
        return -1;
    }
    if ((lbl_80367110 & 1) != 0) {
        return -1;
    }
    self = (TrackSoundObjFields*)((u8*)lbl_803301A8 + (u8)slot * 0x30);
    cue = (SoundCueRecord*)fn_8000D2BC(cueName);
    switch (cue->flags & 3) {
    case 0:
        if (self != 0) {
            self->vtable = (void*)lbl_8029275C;
            self->cue = cue;
            self->vtable = (void*)lbl_802926EC;
        }
        break;
    case 1:
        if (self != 0) {
            self->vtable = (void*)lbl_8029275C;
            self->cue = cue;
            self->vtable = (void*)lbl_8029267C;
        }
        break;
    case 2:
        if (self != 0) {
            self->vtable = (void*)lbl_8029275C;
            self->cue = cue;
            self->vtable = (void*)lbl_8029260C;
        }
        break;
    }
    lvl = 0;
    self->flags = 1;
    self->volume = cue->volume;
    self->pan = cue->pan;
    self->surroundPan = lvl = 0;
    lvl = (cue->flags & 4) != 0 ? lvl : cue->reverb;
    self->reverb = lvl;
    if ((cue->flags & 4) != 0) {
        span = 0;
    } else {
        span = cue->pitch;
    }
    self->pitchBend = span;
    if ((cue->flags & 4) != 0) {
        wide = 1000;
    } else {
        wide = cue->distance;
    }
    self->rate = wide;
    self->level = 0x64;
    self->appliedLevel = n = 0;
    n = (cue->flags & 4) != 0 ? n : cue->delay;
    n = (u8)n + 1;
    if (n > 0xff) {
        n = 0xff;
    }
    if (n == 0) {
        n = 1;
    }

    self->startDelay = n;
    self->level = level;
    steps = 1;
    self->fadeFrom = self->level;
    self->fadeTo = level;
    self->fadeSteps = steps;
    self->fadeStep = 0;
    return slot;
}
#pragma dont_inline off

static inline u8 videoIsFiftyHz2() {
    u8 wide = 0;

    if ((lbl_803682A4 & 0x60000) != 0 && (lbl_803682A4 & 0x40000) == 0) {
        wide = 1;
    }
    return wide;
}
#pragma dont_inline off

static inline s16 fadeStepsFromMs2(s16 ms) {
    f32 rate;
    s16 n;

    rate = lbl_8036A7A0;
    n = (s32)((f32)ms / rate);
    if (n <= 0) {
        n = 1;
    }
    return n;
}

static inline void envFadeOutStopOne(u8* e, s32 fadeMs) {
    s16 ms = fadeMs;
    s16 steps;
    u8 state = ((TrackSoundObjFields*)e)->flags;
    if ((state & 1) != 0) {
        if ((s16)fadeMs <= 0) {
            ((TrackSoundObj*)e)->stop();
        } else if ((state & 8) == 0) {
            steps = fadeStepsFromMs2(ms);
            fadeBegin((TrackSoundObjFields*)e, ((TrackSoundObjFields*)e)->level, 0, steps);
            *(u8*)(e + 0xc) = *(u8*)(e + 0xc) | 8;
        }
    }
}

extern "C" void fn_801478D0(s32 fadeMs) {
    s32 i;
    for (i = 0; i < 0xa; i++) {
        envFadeOutStopOne(lbl_8032FFC8 + i * 0x30, fadeMs);
    }
}

#pragma dont_inline off

extern "C" void fn_801479C4(void* cueName, s16 fadeMs) {
    TrackSoundObjFields* slot;
    s32 i;
    s8 idx;
    u8 live;
    void* key;
    s16 steps;
    for (i = 0; i < 0xa; i++) {
        u8* e;
        e = (u8*)lbl_8032FFC8 + (u8)i * 0x30;
        live = 0;
        if ((((TrackSoundObjFields*)e)->flags & 1) != 0) {
            if ((u8)((TrackSoundObj*)e)->isPlaying() != 0) {
                live = 1;
            }
        }
        if ((u8)live != 0) {
            key = fn_8000D2BC(cueName);
            if (key == fn_8000D2BC(*(void**)((TrackSoundObjFields*)e)->cue)) {
                idx = i;
                goto found;
            }
        }
    }
    idx = -1;
found:
    if (idx == -1) {
        return;
    }
    slot = (TrackSoundObjFields*)(lbl_8032FFC8 + (u8)idx * 0x30);
    if ((s16)fadeMs <= 0) {
        ((TrackSoundObj*)slot)->stop();
        return;
    }
    if ((slot->flags & 8) != 0) {
        return;
    }
    steps = fadeStepsFromMs2(fadeMs);
    slot->fadeFrom = slot->level;
    slot->fadeTo = 0;
    slot->fadeSteps = steps;
    slot->fadeStep = 0;
    slot->flags = slot->flags | 8;
}
#pragma dont_inline on

extern "C" s32 fn_80147B24(void* cueName, u8 level, s16 fadeInMs, f32 x, f32 y, f32 z) {
    s32 slot;
    TrackSoundObjFields* e;
    slot = fn_80147B9C(cueName, level, fadeInMs);
    if ((s8)slot >= 0) {
        e = (TrackSoundObjFields*)(lbl_8032FFC8 + (s8)slot * 0x30);
        e->posX = x;
        e->posY = y;
        e->posZ = z;
        e->flags |= 2;
    }
    return slot;
}
#pragma dont_inline on

extern "C" s32 fn_80147B9C(void* cueName, u8 level, s16 fadeInMs) {
    s32 slot;
    TrackSoundObjFields* self;
    SoundCueRecord* cue;
    s32 i;
    s32 n;
    s32 span;
    s32 wide;
    f32 rate;
    s32 steps;
    u8 slow;
    u32 mode;
    u8 lvl;
    for (i = 0; i < 10; i++) {
        if ((((TrackSoundObjFields*)((u8*)lbl_8032FFC8 + i * 0x30))->flags & 1) == 0) {
            slot = i;
            goto found;
        }
    }
    slot = -1;
found:
    if ((s8)slot < 0) {
        goto done;
    }
    self = (TrackSoundObjFields*)(lbl_8032FFC8 + (u8)slot * 0x30);
    cue = (SoundCueRecord*)fn_8000D2BC(cueName);
    switch (cue->flags & 3) {
    case 0:
        if (self != 0) {
            self->vtable = (void*)lbl_8029275C;
            self->cue = cue;
            self->vtable = (void*)lbl_802926EC;
        }
        break;
    case 1:
        if (self != 0) {
            self->vtable = (void*)lbl_8029275C;
            self->cue = cue;
            self->vtable = (void*)lbl_8029267C;
        }
        break;
    case 2:
        if (self != 0) {
            self->vtable = (void*)lbl_8029275C;
            self->cue = cue;
            self->vtable = (void*)lbl_8029260C;
        }
        break;
    }
    self->flags = 1;
    self->volume = cue->volume;
    self->pan = cue->pan;
    self->surroundPan = lvl = 0;
    lvl = (cue->flags & 4) != 0 ? lvl : cue->reverb;
    self->reverb = lvl;
    if ((cue->flags & 4) != 0) {
        span = 0;
    } else {
        span = cue->pitch;
    }
    self->pitchBend = span;
    if ((cue->flags & 4) != 0) {
        wide = 1000;
    } else {
        wide = cue->distance;
    }
    self->rate = wide;
    self->level = 0x64;
    self->appliedLevel = n = 0;
    n = (cue->flags & 4) != 0 ? n : cue->delay;
    n = (u8)n + 1;
    if (n > 0xff) {
        n = 0xff;
    }
    if (n == 0) {
        n = 1;
    }

    self->startDelay = n;
    self->level = 0;
    steps = (s16)((f32)(s32)(s16)fadeInMs / lbl_8036A7A0);
    if ((s16)steps <= 0) {
        steps = 1;
    }
    self->fadeFrom = self->level;
    self->fadeTo = level;
    self->fadeSteps = steps;
    self->fadeStep = 0;
    self->pan = 0x40;
    self->surroundPan = 0x40;
done:
    return slot;
}
#pragma dont_inline off

static inline void streamResumeOne(TrackSoundObjFields* e, s32 fadeMs) {
    s16 ms = fadeMs;
    s16 steps;
    if ((e->flags & 1) != 0) {
        if ((u8)((TrackSoundObj*)e)->isPaused() != 0) {
            steps = fadeStepsFromMs(ms);
            ((TrackSoundObj*)e)->resume();
            fadeBegin(e, 0, e->savedLevel, steps);
        }
    }
}

extern "C" void fn_80147EBC(s32 fadeMs) {
    s32 i;
    for (i = 0; i < 4; i++) {
        streamResumeOne((TrackSoundObjFields*)(lbl_8032FF08 + i * 0x30), fadeMs);
    }
}
#pragma dont_inline off

static inline void streamPauseOne(u8* e, s32 fadeMs) {
    s16 ms = fadeMs;
    s16 steps;
    if ((*(u8*)(e + 0xc) & 1) != 0) {
        if ((u8)((TrackSoundObj*)e)->isPaused() == 0) {
            if ((s16)fadeMs <= 0) {
                if ((*(u8*)(e + 0xc) & 4) == 0) {
                    ((TrackSoundObjFields*)e)->savedLevel = ((TrackSoundObjFields*)e)->level;
                }
                ((TrackSoundObj*)e)->pause();
            } else if ((*(u8*)(e + 0xc) & 4) == 0) {
                steps = fadeStepsFromMs2(ms);
                ((TrackSoundObjFields*)e)->savedLevel = ((TrackSoundObjFields*)e)->level;
                fadeBegin((TrackSoundObjFields*)e, ((TrackSoundObjFields*)e)->level, 0, steps);
                *(u8*)(e + 0xc) = *(u8*)(e + 0xc) | 4;
            }
        }
    }
}

extern "C" void fn_80147FA8(s32 fadeMs) {
    s32 i;
    for (i = 0; i < 4; i++) {
        streamPauseOne(lbl_8032FF08 + i * 0x30, fadeMs);
    }
}
#pragma dont_inline off

static inline void streamFadeOutStopOne(u8* e, s32 fadeMs) {
    s16 ms = fadeMs;
    s16 steps;
    u8 state = ((TrackSoundObjFields*)e)->flags;
    if ((state & 1) != 0) {
        if ((s16)fadeMs <= 0) {
            ((TrackSoundObj*)e)->stop();
        } else if ((state & 8) == 0) {
            steps = fadeStepsFromMs2(ms);
            fadeBegin((TrackSoundObjFields*)e, ((TrackSoundObjFields*)e)->level, 0, steps);
            *(u8*)(e + 0xc) = *(u8*)(e + 0xc) | 8;
        }
    }
}

extern "C" void fn_801480D8(s32 fadeMs) {
    s32 i;
    for (i = 0; i < 4; i++) {
        streamFadeOutStopOne(lbl_8032FF08 + i * 0x30, fadeMs);
    }
}

#pragma opt_loop_invariants reset

#pragma dont_inline off

extern "C" void fn_801481CC(void* cueName, s16 fadeMs) {
    TrackSoundObjFields* slot;
    s32 i;
    s8 idx;
    u8 live;
    void* key;
    s16 steps;
    for (i = 0; i < 4; i++) {
        u8* e;
        e = (u8*)lbl_8032FF08 + (u8)i * 0x30;
        live = 0;
        if ((((TrackSoundObjFields*)e)->flags & 1) != 0) {
            if ((u8)((TrackSoundObj*)e)->isPlaying() != 0) {
                live = 1;
            }
        }
        if ((u8)live != 0) {
            key = fn_8000D2BC(cueName);
            if (key == fn_8000D2BC(*(void**)((TrackSoundObjFields*)e)->cue)) {
                idx = i;
                goto found;
            }
        }
    }
    idx = -1;
found:
    if (idx == -1) {
        return;
    }
    slot = (TrackSoundObjFields*)(lbl_8032FF08 + (u8)idx * 0x30);
    if ((s16)fadeMs <= 0) {
        ((TrackSoundObj*)slot)->stop();
        return;
    }
    if ((slot->flags & 8) != 0) {
        return;
    }
    steps = fadeStepsFromMs2(fadeMs);
    slot->fadeFrom = slot->level;
    slot->fadeTo = 0;
    slot->fadeSteps = steps;
    slot->fadeStep = 0;
    slot->flags = slot->flags | 8;
}
#pragma dont_inline on

extern "C" s8 fn_8014832C(u8 voiceIndex, void* cueName, u8 level, s16 fadeInMs) {
    TrackSoundObjFields* self;
    SoundCueRecord* cue;
    s32 i;
    s32 idx;
    void* key;
    s32 n;
    s32 span;
    s32 wide;
    f32 rate;
    u8 live;
    u8 slow;
    u32 mode;
    u8 lvl;
    s32 steps;
    self = (TrackSoundObjFields*)(lbl_8032FF08 + (u8)voiceIndex * 0x30);
    for (i = 0; i < 4; i++) {
        u8* e;
        e = (u8*)lbl_8032FF08 + (u8)i * 0x30;
        live = 0;
        if ((((TrackSoundObjFields*)e)->flags & 1) != 0) {
            if ((u8)((TrackSoundObj*)e)->isPlaying() != 0) {
                live = 1;
            }
        }
        if ((u8)live != 0) {
            key = fn_8000D2BC(cueName);
            if (key == fn_8000D2BC(*(void**)((TrackSoundObjFields*)e)->cue)) {
                idx = (s8)i;
                goto found;
            }
        }
    }
    idx = -1;
found:
    if ((s8)idx != -1) {
        return -1;
    }
    {

        u8 playing = (self->flags & 1) != 0 && (u8)((TrackSoundObj*)self)->isPlaying() != 0;
        if (playing != 0) {
            ((TrackSoundObj*)self)->stop();
        }
    }
    cue = (SoundCueRecord*)fn_8000D2BC(cueName);
    switch (cue->flags & 3) {
    case 0:
        if (self != 0) {
            self->vtable = (void*)lbl_8029275C;
            self->cue = cue;
            self->vtable = (void*)lbl_802926EC;
        }
        break;
    case 1:
        if (self != 0) {
            self->vtable = (void*)lbl_8029275C;
            self->cue = cue;
            self->vtable = (void*)lbl_8029267C;
        }
        break;
    case 2:
        if (self != 0) {
            self->vtable = (void*)lbl_8029275C;
            self->cue = cue;
            self->vtable = (void*)lbl_8029260C;
        }
        break;
    }
    self->flags = 1;
    self->volume = cue->volume;
    self->pan = cue->pan;
    self->surroundPan = lvl = 0;
    lvl = (cue->flags & 4) != 0 ? lvl : cue->reverb;
    self->reverb = lvl;
    if ((cue->flags & 4) != 0) {
        span = 0;
    } else {
        span = cue->pitch;
    }
    self->pitchBend = span;
    if ((cue->flags & 4) != 0) {
        wide = 1000;
    } else {
        wide = cue->distance;
    }
    self->rate = wide;
    self->level = 0x64;
    self->appliedLevel = n = 0;
    n = (cue->flags & 4) != 0 ? n : cue->delay;
    n = (u8)n + 1;
    if (n > 0xff) {
        n = 0xff;
    }
    if (n == 0) {
        n = 1;
    }

    self->startDelay = n;
    self->level = 0;
    steps = (s16)((f32)(s32)(s16)fadeInMs / lbl_8036A7A0);
    if ((s16)steps <= 0) {
        steps = 1;
    }
    self->fadeFrom = self->level;
    self->fadeTo = level;
    self->fadeSteps = steps;
    self->fadeStep = 0;
    return (s8)voiceIndex;
}
#pragma dont_inline off

extern "C" s8 fn_80148618(void* name, s16 fadeMs) {
    s8 slot;
    if (streamCueFind(name) != -1) {
        return -1;
    }
    slot = streamSlotFree();
    if (slot == -1) {
        return -1;
    }
    return fn_8014832C((u8)slot, name, 0x64, fadeMs);
}
#pragma dont_inline on

#pragma dont_inline off

extern "C" void fn_8014876C(void* voice, u8 level, s16 ms) {
    f32 rate;
    s16 frames;

    rate = 16.666666f;
    frames = (s32)((f32)ms / rate);
    if (frames <= 0) {
        frames = 1;
    }
    fadeBegin((TrackSoundObjFields*)voice, ((TrackSoundObjFields*)voice)->level, level, frames);
}
#pragma dont_inline off

extern "C" void fn_801487D0(void* voice, s16 fadeMs) {
    s16 steps;
    if ((u8)((TrackSoundObj*)voice)->isPaused() == 0) {
        return;
    }
    steps = fadeStepsFromMs(fadeMs);
    ((TrackSoundObj*)voice)->resume();
    fadeBegin((TrackSoundObjFields*)voice, 0, ((TrackSoundObjFields*)voice)->savedLevel, steps);
}
#pragma dont_inline off

extern "C" void fn_80148888(void* voice, s16 fadeMs) {
    s16 steps;
    if ((u8)((TrackSoundObj*)voice)->isPaused() != 0) {
        return;
    }
    if ((s16)fadeMs <= 0) {
        if ((((TrackSoundObjFields*)voice)->flags & 4) == 0) {
            ((TrackSoundObjFields*)voice)->savedLevel = ((TrackSoundObjFields*)voice)->level;
        }
        ((TrackSoundObj*)voice)->pause();
        return;
    }
    if ((((TrackSoundObjFields*)voice)->flags & 4) != 0) {
        return;
    }
    steps = fadeStepsFromMs3(fadeMs);
    ((TrackSoundObjFields*)voice)->savedLevel = ((TrackSoundObjFields*)voice)->level;
    fadeBegin((TrackSoundObjFields*)voice, ((TrackSoundObjFields*)voice)->level, 0, steps);
    ((TrackSoundObjFields*)voice)->flags = ((TrackSoundObjFields*)voice)->flags | 4;
}
#pragma dont_inline off

extern "C" void fn_80148980(void* voice, s16 fadeMs) {
    s16 steps;
    if ((s16)fadeMs <= 0) {
        ((TrackSoundObj*)voice)->stop();
        return;
    }
    if ((((TrackSoundObjFields*)voice)->flags & 8) != 0) {
        return;
    }
    steps = fadeStepsFromMs(fadeMs);
    fadeBegin((TrackSoundObjFields*)voice, ((TrackSoundObjFields*)voice)->level, 0, steps);
    ((TrackSoundObjFields*)voice)->flags = ((TrackSoundObjFields*)voice)->flags | 8;
}
#pragma dont_inline off

extern "C" void fn_80148A28(TrackSoundObjFields* p) {
    s32 vol;
    u8 wait;
    u8 state;
    u8 alive;
    vol = 0x64;
    state = p->flags;
    if ((state & 1) == 0) {
        return;
    }
    wait = p->startDelay;
    if (wait != 0) {
        goto delay;
    }
    if ((state & 2) != 0) {
        vol = fn_8014953C(p);
    }
    if (p->fadeStep <= p->fadeSteps) {
        p->level = (u8)((f32)(u32)p->fadeFrom
                        + (f32)(u32)p->fadeStep
                          * ((f32)(u32)p->fadeTo - (f32)(u32)p->fadeFrom)
                          / (f32)(u32)p->fadeSteps);
        p->fadeStep += 1;
        if (p->fadeStep > p->fadeSteps) {
            if ((p->flags & 4) != 0) {
                ((TrackSoundObj*)p)->pause();
                p->flags &= ~4;
            }
        }
        if (p->fadeStep > p->fadeSteps) {
            if ((p->flags & 8) != 0) {
                ((TrackSoundObj*)p)->stop();
                p->flags &= ~8;
            }
        }
    }
    if (p->level != p->appliedLevel || lbl_80367AEA != lbl_80367AEB
        || (p->flags & 2) != 0) {
        vol = (u8)((lbl_80367AEA * vol) / 100);
        p->volume = ((p->level * (u8)((TrackSoundObj*)p)->cueVolume()) * vol) / 10000;
        p->appliedLevel = p->level;
    }
    ((SfxVoiceRecord*)p)->pushSettings();
    alive = 0;
    if ((p->flags & 1) != 0) {
        if ((u8)((TrackSoundObj*)p)->isPlaying() != 0) {
            alive = 1;
        }
    }
    if ((u8)alive == 0) {
        p->flags &= ~1;
    }
    return;
delay:
    p->startDelay -= 1;
    if (p->startDelay != 0) {
        return;
    }
    if ((p->flags & 2) != 0) {
        vol = fn_8014953C(p);
    }
    vol = (u8)((lbl_80367AEA * vol) / 100);
    p->volume = ((p->level * (u8)((TrackSoundObj*)p)->cueVolume()) * vol) / 10000;
    ((SfxVoiceRecord*)p)->start(p->volume, p->pan, p->reverb, p->pitchBend);
    ((SfxVoiceRecord*)p)->pushSettings();
}
#pragma dont_inline off

extern "C" void fn_80148D54(TrackSoundObjFields* p) {
    s32 vol;
    s32 scale;
    u8 alive;
    vol = 0x64;
    if ((p->flags & 1) == 0) {
        return;
    }
    if (p->startDelay != 0) {
        goto delay;
    }
    if ((p->flags & 2) != 0) {
        vol = fn_8014953C(p);
    }
    if (p->fadeStep <= p->fadeSteps) {
        p->level = (u8)((f32)(u32)p->fadeFrom
                        + (f32)(u32)p->fadeStep
                          * ((f32)(u32)p->fadeTo - (f32)(u32)p->fadeFrom)
                          / (f32)(u32)p->fadeSteps);
        p->fadeStep += 1;
        if (p->fadeStep > p->fadeSteps) {
            if ((p->flags & 4) != 0) {
                ((TrackSoundObj*)p)->pause();
                p->flags &= ~4;
            }
        }
        if (p->fadeStep > p->fadeSteps) {
            if ((p->flags & 8) != 0) {
                ((TrackSoundObj*)p)->stop();
                p->flags &= ~8;
            }
        }
    }
    if (p->level != p->appliedLevel || lbl_80367AE8 != lbl_80367AE9
        || lbl_80367AEE != lbl_80367AEF || lbl_80367AF0 != lbl_80367AF1
        || (p->flags & 2) != 0) {
        u8 music = lbl_80367AE8;
        u8 mix = (u8)((lbl_80367AF3 * (lbl_80367AEE * vol)) / 10000);
        p->volume = ((music * (p->level * (u8)((TrackSoundObj*)p)->cueVolume()))
                  * mix) / 1000000;
        p->appliedLevel = p->level;
    }
    ((MusicVoiceRecord*)p)->pushSettings();
    alive = 0;
    if ((p->flags & 1) != 0) {
        if ((u8)((TrackSoundObj*)p)->isPlaying() != 0) {
            alive = 1;
        }
    }
    if ((u8)alive == 0) {
        p->flags &= ~1;
    }
    return;
delay:
    p->startDelay -= 1;
    if (p->startDelay != 0) {
        return;
    }
    if ((p->flags & 2) != 0) {
        vol = fn_8014953C(p);
    }
    scale = (u8)((lbl_80367AF3 * (lbl_80367AEE * vol)) / 10000);
    u8 music = lbl_80367AE8;
    p->volume = ((music * (p->level * (u8)((TrackSoundObj*)p)->cueVolume()))
              * scale) / 1000000;
    ((MusicVoiceRecord*)p)->start(p->volume, p->pan, p->reverb, p->pitchBend);
    ((MusicVoiceRecord*)p)->pushSettings();
}
#pragma dont_inline off

extern "C" void fn_801490C8(void* voice) {
    s32 vol;
    TrackSoundObjFields* p;
    s32 scale;
    u8 alive;
    p = (TrackSoundObjFields*)voice;
    vol = 0x64;
    if ((p->flags & 1) == 0) {
        return;
    }
    if (p->startDelay != 0) {
        goto delay;
    }
    if ((p->flags & 2) != 0) {
        vol = fn_8014953C(voice);
    }
    if (p->fadeStep <= p->fadeSteps) {
        p->level = (u8)((f32)(u32)p->fadeFrom
                        + (f32)(u32)p->fadeStep
                          * ((f32)(u32)p->fadeTo - (f32)(u32)p->fadeFrom)
                          / (f32)(u32)p->fadeSteps);
        p->fadeStep += 1;
        if (p->fadeStep > p->fadeSteps) {
            if ((p->flags & 4) != 0) {
                ((TrackSoundObj*)p)->pause();
                p->flags &= ~4;
            }
        }
        if (p->fadeStep > p->fadeSteps) {
            if ((p->flags & 8) != 0) {
                ((TrackSoundObj*)p)->stop();
                p->flags &= ~8;
            }
        }
    }
    if (p->level != p->appliedLevel || lbl_80367AE8 != lbl_80367AE9
        || lbl_80367AEC != lbl_80367AED || lbl_80367AF0 != lbl_80367AF1
        || (p->flags & 2) != 0) {
        if ((TrackSoundObjFields*)lbl_8032FF08 == p) {
            u8 music = lbl_80367AE8;
            scale = (u8)((vol * (lbl_80367AEC * lbl_80367AF0)) / 10000);
            p->volume = ((music * (p->level * (u8)((TrackSoundObj*)p)->cueVolume()))
                      * scale) / 1000000;
        } else {
            u8 music = lbl_80367AE8;
            scale = (u8)((lbl_80367AEC * vol) / 100);
            p->volume = ((music * (p->level * (u8)((TrackSoundObj*)p)->cueVolume()))
                      * scale) / 1000000;
        }
        p->appliedLevel = p->level;
    }
    ((StreamVoiceRecord*)p)->pushSettings();
    alive = 0;
    if ((p->flags & 1) != 0) {
        if ((u8)((TrackSoundObj*)p)->isPlaying() != 0) {
            alive = 1;
        }
    }
    if ((u8)alive == 0) {
        p->flags &= ~1;
    }
    return;
delay:
    p->startDelay -= 1;
    if (p->startDelay != 0) {
        return;
    }
    if ((p->flags & 2) != 0) {
        vol = fn_8014953C(voice);
    }
    if ((TrackSoundObjFields*)lbl_8032FF08 == p) {
        u8 music = lbl_80367AE8;
        scale = (u8)((vol * (lbl_80367AEC * lbl_80367AF0)) / 10000);
        p->volume = ((music * (p->level * (u8)((TrackSoundObj*)p)->cueVolume()))
                  * scale) / 1000000;
    } else {
        u8 music = lbl_80367AE8;
        scale = (u8)((lbl_80367AEC * vol) / 100);
        p->volume = ((music * (p->level * (u8)((TrackSoundObj*)p)->cueVolume()))
                  * scale) / 1000000;
    }
    ((StreamVoiceRecord*)p)->start(p->volume, p->pan, p->reverb, p->pitchBend);
    ((StreamVoiceRecord*)p)->pushSettings();
}
#pragma dont_inline off
#pragma opt_common_subs off

#pragma opt_common_subs off
extern "C" s32 fn_8014953C(void* voice) {
    f32 dir[3];
    f32 rel[3];
    void* cam;
    f32 range;
    f32 dist;
    f32 px;
    f32 py;
    f32 fwd[3];
    cam = fn_80068548();
    range = (f32)(u32)lbl_80366E90;
    if (range <= 0.0f) {
        range = 1.0f;
    }
    ((TrackSoundObjFields*)voice)->reverb = lbl_80367AF6 + ((TrackSoundObj*)voice)->cueReverb();
    PSMTXMultVec((u8*)cam + 0xa4, (u8*)&((TrackSoundObjFields*)voice)->posX, rel);
    PSMTXMultVec((u8*)cam + 0xa4, (u8*)cam + 0xe0, fwd);
    PSVECSubtract(rel, fwd, dir);
    if (0.0f == PSVECMag(dir)) {
        ((TrackSoundObjFields*)voice)->pan = 0x40;
        ((TrackSoundObjFields*)voice)->surroundPan = 0x40;
    } else {
        f32 span = lbl_8036A7A4 * range;
        px = 64.0f * dir[0] / span;
        py = -64.0f * dir[1] / span;
        if (px < -64.0f) {
            px = -64.0f;
        }
        if (px > 63.0f) {
            px = 63.0f;
        }
        if (py < -64.0f) {
            py = -64.0f;
        }
        if (py > 63.0f) {
            py = 63.0f;
        }
        ((TrackSoundObjFields*)voice)->pan = (u8)(64.0f + px);
        ((TrackSoundObjFields*)voice)->surroundPan = (u8)(64.0f + py);
    }
    PSVECSubtract((u8*)&((TrackSoundObjFields*)voice)->posX, (u8*)cam + 0xd4, dir);
    range = range * (f32)(u32)(u16)((TrackSoundObj*)voice)->cuePitchBend();
    dist = PSVECMag(dir);
    if (dist > range) {
        dist = range;
    }
    return (s32)fn_800067BC(0, lbl_8036A794, 0.0f, dist, range);
}
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" s8 fn_80149734(void) {
    for (s32 i = 0; i < 3; i++) {
        if (fn_800AF704(i) == 0) return (s8)i;
    }
    return -1;
}
#pragma dont_inline on

extern "C" void fn_80149784(void* p, u32 pan) {
    fn_800AFAFC(((TrackSoundObjFields*)p)->slot, pan);
}
#pragma dont_inline on

extern "C" void fn_801497AC(void* p, u8 surround) {
    fn_800AF7F0(((TrackSoundObjFields*)p)->slot, surround);
}
#pragma dont_inline on

extern "C" void fn_801497D4(void* p, u8 volume) {
    fn_800AF96C(((TrackSoundObjFields*)p)->slot, volume);
}
#pragma dont_inline on

extern "C" void fn_801497FC(void* p, u16 frequency) {
    fn_800AF71C(((TrackSoundObjFields*)p)->slot, frequency);
}
#pragma dont_inline on

extern "C" void fn_80149824(void* sound, u8 volume, u32 pan) {
    ((TrackSoundObjFields*)sound)->slot = (s8)((EffectSoundObj*)sound)->findFreeSlot();
    if (((TrackSoundObjFields*)sound)->slot >= 0) {
        fn_800B0AC8(((TrackSoundObjFields*)sound)->slot, ((EffectSoundObj*)sound)->cueFileName());
        fn_800AF96C(((TrackSoundObjFields*)sound)->slot, volume);
        fn_800AFAFC(((TrackSoundObjFields*)sound)->slot, pan);
    }
}
#pragma dont_inline on

extern "C" void fn_801498C8(void* p) {
    fn_800AFE0C(((TrackSoundObjFields*)p)->slot);
}
#pragma dont_inline on

extern "C" void fn_801498F0(void* p) {
    fn_800AFCFC(((TrackSoundObjFields*)p)->slot);
}
#pragma dont_inline on

extern "C" void fn_80149918(void* p) {
    fn_800AFC54(((TrackSoundObjFields*)p)->slot);
}
#pragma dont_inline on

extern "C" u8 fn_80149940(void* sound) {
    s32 ret = fn_800AF704(((TrackSoundObjFields*)sound)->slot);
    return (u8)((u32)((u32)(-ret) | (u32)ret) >> 31);
}

#pragma dont_inline on
extern "C" u8 fn_80149974(void* sound) {
    return (u8)(((u32)fn_800AF704(((TrackSoundObjFields*)sound)->slot) >> 1) & 1);
}
#pragma dont_inline on

extern "C" s8 fn_801499A0(void) {
    for (s32 i = 0; i < 8; i++) {
        if ((u8)fn_800B2494(i) == 0) return (s8)i;
    }
    return -1;
}
#pragma dont_inline on

extern "C" void fn_801499F0(void* p, u8 volume) {
    fn_800B24D8(((TrackSoundObjFields*)p)->slot, volume);
}
#pragma dont_inline on

extern "C" void fn_80149A18(void* sound, u8 volume) {
    ((TrackSoundObjFields*)sound)->slot = (s8)((SeqSoundObj*)sound)->findFreeSlot();
    if (((TrackSoundObjFields*)sound)->slot >= 0) {
        fn_800B24D8(((TrackSoundObjFields*)sound)->slot, volume);
        fn_800B26B0(((TrackSoundObjFields*)sound)->slot, ((SeqSoundObj*)sound)->cueResource());
    }
}
#pragma dont_inline on

extern "C" void fn_80149A9C(void* p) {
    fn_800B25EC(((TrackSoundObjFields*)p)->slot);
}
#pragma dont_inline on

extern "C" void fn_80149AC4(void* p) {
    fn_800B2584(((TrackSoundObjFields*)p)->slot);
}
#pragma dont_inline on

extern "C" void fn_80149AEC(void* p) {
    fn_800B2648(((TrackSoundObjFields*)p)->slot);
}
#pragma dont_inline on

extern "C" s32 fn_80149B14(void* p) {
    return fn_800B2494(((TrackSoundObjFields*)p)->slot);
}
#pragma dont_inline on

extern "C" s32 fn_80149B3C(void) {
    return 0x0;
}
#pragma dont_inline on

extern "C" void fn_80149B44(void* p, s32 pan) {
    s8 v = ((TrackSoundObjFields*)p)->slot;
    if (v >= 0)
        fn_800B1C54(v, pan);
}
#pragma dont_inline on

extern "C" void fn_80149B74(void* p, s32 surroundPan) {
    s8 v = ((TrackSoundObjFields*)p)->slot;
    if (v >= 0)
        fn_800B1BFC(v, surroundPan);
}
#pragma dont_inline on

extern "C" void fn_80149BA4(void* p, s32 volume) {
    s8 v = ((TrackSoundObjFields*)p)->slot;
    if (v >= 0)
        fn_800B1D68(v, volume);
}
#pragma dont_inline on

extern "C" void fn_80149BD4(void* p, s16 bend) {
    s8 v = ((TrackSoundObjFields*)p)->slot;
    if (v >= 0)
        fn_800B1DEC(v, bend);
}
#pragma dont_inline on

extern "C" void fn_80149C04(void* p, s32 reverb) {
    s8 v = ((TrackSoundObjFields*)p)->slot;
    if (v >= 0)
        fn_800B1D0C(v, reverb);
}
#pragma dont_inline on

extern "C" void fn_80149C34(void* p, s32 chorus) {
    s8 v = ((TrackSoundObjFields*)p)->slot;
    if (v >= 0)
        fn_800B1CB0(v, chorus);
}
#pragma dont_inline on

extern "C" void fn_80149C64(void* p, s16 cutoff) {
    s8 v = ((TrackSoundObjFields*)p)->slot;
    if (v >= 0)
        fn_800B1B80(v, cutoff);
}
#pragma dont_inline on

extern "C" void fn_80149C94(void* sound, s32 volume, s32 pan, s32 reverb, s16 pitchBend) {
    ((TrackSoundObjFields*)sound)->slot =
        (s8)fn_800B1E98((u16)((TrackSoundObj*)sound)->cueResource(), 0, volume, pan);
    if (((TrackSoundObjFields*)sound)->slot >= 0) {
        fn_800B1D0C(((TrackSoundObjFields*)sound)->slot, reverb);
        fn_800B1DEC(((TrackSoundObjFields*)sound)->slot, (s16)pitchBend);
    }
}
#pragma dont_inline on

extern "C" void fn_80149D1C(void* p) {
    s8 v = ((TrackSoundObjFields*)p)->slot;
    if (v >= 0)
        fn_800B1E44(v);
}
#pragma dont_inline on

extern "C" s32 fn_80149D4C(void* sound) {
    s8 slot = ((TrackSoundObjFields*)sound)->slot;

    if (slot < 0) {
        return 0;
    }
    return fn_800B1B24(slot);
}

#pragma dont_inline on
extern "C" void fn_80149D84(void* sound, s32 volume, s32 pan, s32 reverb, s16 pitch) {
    ((TrackSoundObj*)sound)->start(volume, pan, reverb, pitch);
}
#pragma dont_inline on

extern "C" void fn_80149DB0(void) {}
#pragma dont_inline on

extern "C" void fn_80149DB4(void* sound) {
    ((TrackSoundObj*)sound)->setVolume(((TrackSoundObjFields*)sound)->volume);
    ((TrackSoundObj*)sound)->setPan(((TrackSoundObjFields*)sound)->pan);
    ((TrackSoundObj*)sound)->setSurroundPan(((TrackSoundObjFields*)sound)->surroundPan);
    ((TrackSoundObj*)sound)->setReverb(((TrackSoundObjFields*)sound)->reverb);
    ((TrackSoundObj*)sound)->setPitchBend(((TrackSoundObjFields*)sound)->pitchBend);
}
#pragma dont_inline on

extern "C" void fn_80149E50(void) {}
#pragma dont_inline on

extern "C" void fn_80149E54(void) {}
#pragma dont_inline on

extern "C" void fn_80149E58(void) {}
#pragma dont_inline on

extern "C" void fn_80149E5C(void) {}
#pragma dont_inline on

extern "C" void fn_80149E60(void) {}
#pragma dont_inline on

extern "C" void fn_80149E64(void) {}
#pragma dont_inline on

extern "C" void fn_80149E68(void) {}
#pragma dont_inline on

extern "C" s32 fn_80149E6C(void) {
    return 0x0;
}
#pragma dont_inline on

extern "C" void fn_80149E74(void) {}

#pragma dont_inline on
extern "C" u8 fn_80149E78(void* p) {
    return ((SoundCueRecord*)((TrackSoundObjFields*)p)->cue)->volume;
}

#pragma dont_inline on
extern "C" u16 fn_80149E84(void* p) {
    SoundCueRecord* x = (SoundCueRecord*)*(void**)p;
    return (x->flags & 0x4) ? 0x3e8 : x->distance;
}

#pragma dont_inline on
extern "C" u8 fn_80149EA8(void* p) {
    SoundCueRecord* x = (SoundCueRecord*)*(void**)p;
    return (x->flags & 0x4) ? 0x0 : x->reverb;
}
#pragma dont_inline on

extern "C" void fn_80149ECC(void) {}
#pragma dont_inline on

extern "C" void fn_80149ED0(void) {}
#pragma dont_inline on

extern "C" void fn_80149ED4(void) {}
#pragma dont_inline on

extern "C" void fn_80149ED8(void) {}
#pragma dont_inline on

extern "C" void fn_80149EDC(void) {}

#pragma dont_inline on
extern "C" u8 fn_80149EE0(void* p) {
    return ((SoundCueRecord*)((TrackSoundObjFields*)p)->cue)->pan;
}

#pragma dont_inline on
extern "C" u8 fn_80149EEC(void* p) {
    SoundCueRecord* x = (SoundCueRecord*)*(void**)p;
    return (x->flags & 0x4) ? 0x0 : x->delay;
}

#pragma dont_inline on
extern "C" u32 fn_80149F10(void* p) {
    return ((SoundCueRecord*)((TrackSoundObjFields*)p)->cue)->resource;
}

#pragma dont_inline on
extern "C" u32 fn_80149F1C(void* p) {
    return ((SoundCueRecord*)((TrackSoundObjFields*)p)->cue)->resource;
}
#pragma dont_inline on

extern "C" void fn_80149F28(void) {}
#pragma dont_inline on

extern "C" void fn_80149F2C(void) {}
#pragma dont_inline on

extern "C" s32 fn_80149F30(void) {
    return -1;
}
#pragma dont_inline on

extern "C" void fn_80149F38(void) {
    __construct_array(lbl_8032FF08, fn_8014A008, 0, 0x30, 0x4);
    __construct_array(lbl_8032FFC8, fn_80149FE0, 0, 0x30, 0xa);
    __construct_array(lbl_803301A8, fn_80149FB8, 0, 0x30, 0x1c);
}

__declspec(section ".ctors") static void (*_ctor)(void) = fn_80149F38;
#pragma dont_inline off
