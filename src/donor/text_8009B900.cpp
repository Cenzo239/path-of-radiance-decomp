#pragma force_active on
#include <dolphin/types.h>
#include "game/debug/debug_text_draw_at.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/Prim2D_quad_uv.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/frame_count_get.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/render/gfx_state_load_texture.h"
extern "C" {

extern u8  lbl_8032FF08[];
extern u8  lbl_803301A8[];
extern u8  lbl_8032FFC8[];
extern const u8  lbl_8026D568[];
extern const u32   lbl_803698B8;
extern const u32   lbl_803698BC;
extern const u32   lbl_803698C0;
extern const u32   lbl_803698C4;
extern const u32   lbl_803698C8;
extern const u32   lbl_803698CC;
extern const u32   lbl_803698D0;
extern const u32   lbl_803698D4;
extern const u32   lbl_803698D8;
extern const u32   lbl_803698DC;
extern const u32   lbl_803698E0;
extern const u32   lbl_803698E4;

struct VoiceSlotBase {
    u8 _vptr_pad[0x8];
    VoiceSlotBase& operator=(const VoiceSlotBase& o) {
        _vptr_pad[0] = o._vptr_pad[0];
        _vptr_pad[1] = o._vptr_pad[1];
        _vptr_pad[2] = o._vptr_pad[2];
        _vptr_pad[3] = o._vptr_pad[3];
        _vptr_pad[4] = o._vptr_pad[4];
        _vptr_pad[5] = o._vptr_pad[5];
        _vptr_pad[6] = o._vptr_pad[6];
        _vptr_pad[7] = o._vptr_pad[7];
        return *this;
    }
};
struct VoiceSlot : VoiceSlotBase {
    virtual s32 isSounding();
};

static inline u8* voiceAt(u8* slots, u8 n) {
    return slots + n * 0x30;
}

static inline void channelMarkerDraw(s32 row, u8 r, u8 g, u8 b) {
    fn_80007898(0x1);
    fn_800077D8(257.0f, (f32)(row * 8 + 0x21), 5.0f, 5.0f);
    fn_800076AC(r, g, b, 0xff);
    fn_80007884();

    fn_80007898(0x1);
    fn_800077D8(256.0f, (f32)(row * 8 + 0x20), 7.0f, 7.0f);
    fn_800076AC(0x0, 0x0, 0x0, 0xff);
    fn_80007884();
}

static inline s32 bandStep(s32 startY, s32 endY) {
    return (endY + 3 - startY) / 8;
}

static inline void voiceBandDraw(s32 row, s32 endY) {
    s32 dy;
    s32 dx;
    s32 startY;
    s32 phase;
    s32 shade;
    s32 seg;
    s32 step;

    startY = row * 8 + 0x23;
    fn_8000A258();
    fn_8000A174((u32*)(0x0), 0x0);
    fn_8000A248();

    phase = 7 - (fn_800067B4() & 7);
    step = bandStep(startY, endY);

    for (seg = 0, dx = 0, dy = 0; seg < 8; seg++, dx += 6, dy += step) {
        shade = ((phase + seg) & 7) << 5;
        f32 x0;
        f32 y0;
        f32 x1;
        f32 y1;
        x0 = (f32)(0x103 + dx);
        x1 = (f32)(0x103 + (seg + 1) * 6);
        y0 = (f32)(startY + dy);
        y1 = (f32)(startY + (seg + 1) * step);

        fn_80007898(0x4);
        fn_80007790(x0, y0, x1, y1);
        fn_800076AC(0xff, shade, shade, 0xff);
        fn_80007884();

        fn_80007898(0x4);
        fn_80007790(x0, 1.0f + y0, x1, 1.0f + y1);
        fn_800076AC(0xff, shade, shade, 0xff);
        fn_80007884();
    }
}

struct PoolCursor {
    u8* at;
    PoolCursor(u8* flags) : at(flags) {}
};

static inline void voiceNameDraw(const char* name, s32 y, u32* colour, const u32& tint) {
    u32 len = strlen(name);
    *colour = tint;
    fn_8014BB58(0x100 - len * 8, y, (void*)colour, (void*)name);
}

#pragma opt_strength_reduction off
#pragma opt_propagation off
void fn_8009B900(s32 x, s32 y) {

    u8 efxUsed[40];
    u8 songUsed[8];
    u8 ssUsed[3];

    u32 ssHeadColour;
    u32 songHeadColour;
    u32 efxHeadColour;
    u32 bgmHeadColour;
    u32 sfxHeadColour;
    u32 envHeadColour;
    u32 bgmNameColour;
    u32 bgmSilentColour;
    u32 sfxNameColour;
    u32 sfxSilentColour;
    u32 envNameColour;
    u32 envSilentColour;

    s32 i;
    u8* slots;
    s32 row;
    s32 seg;
    s32 firstRow;

    fn_8000A258();
    fn_80009D74((f32)x, (f32)y, 0.0f, 1.0f);
    fn_8000A248();

    ssHeadColour = lbl_803698B8;
    fn_8014BB58(0x13a, 0x20, (void*)&ssHeadColour, (void*)(lbl_8026D568 + 0x2f));
    songHeadColour = lbl_803698BC;
    fn_8014BB58(0x13a, 0x38, (void*)&songHeadColour, (void*)(lbl_8026D568 + 0x32));
    efxHeadColour = lbl_803698C0;
    fn_8014BB58(0x13a, 0x78, (void*)&efxHeadColour, (void*)(lbl_8026D568 + 0x37));
    bgmHeadColour = lbl_803698C4;
    fn_8014BB58(0x10a, 0x20, (void*)&bgmHeadColour, (void*)(lbl_8026D568 + 0x3b));
    sfxHeadColour = lbl_803698C8;
    fn_8014BB58(0x10a, 0x90, (void*)&sfxHeadColour, (void*)(lbl_8026D568 + 0x3f));
    envHeadColour = lbl_803698CC;
    fn_8014BB58(0x10a, 0x40, (void*)&envHeadColour, (void*)(lbl_8026D568 + 0x43));

    for (row = 0; row < 3; row++) {
        ssUsed[row] = 0;
    }
    for (row = 0; row < 8; row++) {
        songUsed[row] = 0;
    }

    PoolCursor efxAt(efxUsed);
    PoolCursor ssAt(ssUsed);
    PoolCursor songAt(songUsed);

    for (row = 0; row < 5; row++) {
        for (seg = 0; seg < 8; seg++) {
            efxUsed[row * 8 + seg] = 0;
        }
    }

    fn_8000A258();
    fn_8000A174((u32*)(0x0), 0x0);
    fn_8000A248();

    slots = lbl_8032FF08;
    firstRow = 0;
    for (i = 0; i < 4; i++) {
        u8 poolIndex;
        u8 pool;
        const char* name;
        void* source;
        s32 row;
        u8* slot;
        s32 endY;
        u8 sounding = 0;

        row = i + firstRow;
        slot = voiceAt(slots, i);

        if ((slot[0xc] & 1) != 0 && (u8)((VoiceSlot*)slot)->isSounding() != 0) {
            sounding = 1;
        }

        if (sounding != 0) {

            source = *(void**)slot;
            poolIndex = ((s8*)slot)[0x4];
            pool = ((u8*)source)[0x5] & 3;

            switch (pool) {
            case 2:
                endY = 0x0;
                break;
            case 1:
                endY = 0x3;
                break;
            case 0:
                endY = 0xb;
                break;
            }

            endY += poolIndex;
            endY = endY * 8;
            endY += 0x20;
            voiceBandDraw(row, endY);

            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            channelMarkerDraw(row, 0xff, 0xff, 0xff);

            voiceNameDraw(*(const char**)(*(void**)slot), row * 8 + 0x20, &bgmNameColour, lbl_803698D0);

            switch (pool) {
            case 0:
                efxUsed[poolIndex] = 1;
                break;
            case 2:
                ssUsed[poolIndex] = 1;
                break;
            case 1:
                songUsed[poolIndex] = 1;
                break;
            }
        } else if ((slot[0xc] & 1) != 0) {

            voiceNameDraw(*(const char**)(*(void**)slot), row * 8 + 0x20, &bgmSilentColour, lbl_803698D4);

            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            channelMarkerDraw(row, 0xff, 0xff, 0xff);
        } else {

            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            channelMarkerDraw(row, 0xc0, 0xa0, 0x40);
        }
    }

    slots = lbl_803301A8;
    firstRow = 0xe;
    for (i = 0; i < 0x1c; i++) {
        s32 row = i + firstRow;
        u8* slot = voiceAt(slots, i);
        u8 sounding = 0;
        const char* name;

        if ((slot[0xc] & 1) != 0 && (u8)((VoiceSlot*)slot)->isSounding() != 0) {
            sounding = 1;
        }

        if (sounding != 0) {

            void* source = *(void**)slot;
            u8 poolIndex = ((s8*)slot)[0x4];
            s16 pool = ((u8*)source)[0x5] & 3;
            s32 endY;

            switch (pool) {
            case 2:
                endY = 0x0;
                break;
            case 1:
                endY = 0x3;
                break;
            case 0:
                endY = 0xb;
                break;
            }

            endY += poolIndex;
            endY = endY * 8;
            endY += 0x20;
            voiceBandDraw(row, endY);

            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            channelMarkerDraw(row, 0xff, 0xff, 0xff);

            voiceNameDraw(*(const char**)(*(void**)slot), row * 8 + 0x20, &sfxNameColour, lbl_803698D8);

            switch (pool) {
            case 0:
                efxUsed[poolIndex] = 1;
                break;
            case 2:
                ssUsed[poolIndex] = 1;
                break;
            case 1:
                songUsed[poolIndex] = 1;
                break;
            }
        } else if ((slot[0xc] & 1) != 0) {

            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            channelMarkerDraw(row, 0xff, 0xff, 0xff);

            voiceNameDraw(*(const char**)(*(void**)slot), row * 8 + 0x20, &sfxSilentColour, lbl_803698DC);
        } else {

            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            channelMarkerDraw(row, 0x40, 0x80, 0xc0);
        }
    }

    slots = lbl_8032FFC8;
    firstRow = 0x4;
    for (i = 0; i < 0xa; i++) {
        s32 endY;
        s32 row;
        u8 pool;
        u8* slot;
        const char* name;
        u8 poolIndex;
        void* source;
        u8 sounding = 0;

        row = i + firstRow;
        slot = voiceAt(slots, i);

        if ((slot[0xc] & 1) != 0 && (u8)((VoiceSlot*)slot)->isSounding() != 0) {
            sounding = 1;
        }

        if (sounding != 0) {

            source = *(void**)slot;
            poolIndex = ((s8*)slot)[0x4];
            pool = ((u8*)source)[0x5] & 3;

            switch (pool) {
            case 2:
                endY = 0x0;
                break;
            case 1:
                endY = 0x3;
                break;
            case 0:
                endY = 0xb;
                break;
            }

            endY += poolIndex;
            endY = endY * 8;
            endY += 0x20;
            voiceBandDraw(row, endY);

            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            channelMarkerDraw(row, 0xff, 0xff, 0xff);

            voiceNameDraw(*(const char**)(*(void**)slot), row * 8 + 0x20, &envNameColour, lbl_803698E0);

            switch (pool) {
            case 0:
                efxUsed[poolIndex] = 1;
                break;
            case 2:
                ssUsed[poolIndex] = 1;
                break;
            case 1:
                songUsed[poolIndex] = 1;
                break;
            }
        } else if ((slot[0xc] & 1) != 0) {

            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            channelMarkerDraw(row, 0xff, 0xff, 0xff);

            voiceNameDraw(*(const char**)(*(void**)slot), row * 8 + 0x20, &envSilentColour, lbl_803698E4);
        } else {

            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            channelMarkerDraw(i + firstRow, 0xc8, 0xa, 0xa);
        }
    }

    firstRow = 0;
    for (i = 0; i < 3; i++, ssAt.at++) {
        row = i + firstRow;
        if (*ssAt.at != 0) {
            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            fn_80007898(0x1);
            fn_800077D8(305.0f, (f32)(row * 8 + 0x21), 5.0f,
                        5.0f);
            fn_800076AC(0xff, 0xff, 0xff, 0xff);
            fn_80007884();

            fn_80007898(0x1);
            fn_800077D8(304.0f, (f32)(row * 8 + 0x20), 7.0f,
                        7.0f);
            fn_800076AC(0x0, 0x0, 0x0, 0xff);
            fn_80007884();
        } else {
            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            fn_80007898(0x1);
            fn_800077D8(305.0f, (f32)(row * 8 + 0x21), 5.0f,
                        5.0f);
            fn_800076AC(0xc8, 0x80, 0x80, 0xff);
            fn_80007884();

            fn_80007898(0x1);
            fn_800077D8(304.0f, (f32)(row * 8 + 0x20), 7.0f,
                        7.0f);
            fn_800076AC(0x0, 0x0, 0x0, 0xff);
            fn_80007884();
        }
    }

    firstRow = 3;
    for (i = 0; i < 8; i++, songAt.at++) {
        row = i + firstRow;
        if (*songAt.at != 0) {
            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            fn_80007898(0x1);
            fn_800077D8(305.0f, (f32)(row * 8 + 0x21), 5.0f,
                        5.0f);
            fn_800076AC(0xff, 0xff, 0xff, 0xff);
            fn_80007884();

            fn_80007898(0x1);
            fn_800077D8(304.0f, (f32)(row * 8 + 0x20), 7.0f,
                        7.0f);
            fn_800076AC(0x0, 0x0, 0x0, 0xff);
            fn_80007884();
        } else {
            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            fn_80007898(0x1);
            fn_800077D8(305.0f, (f32)(row * 8 + 0x21), 5.0f,
                        5.0f);
            fn_800076AC(0x80, 0xc0, 0x80, 0xff);
            fn_80007884();

            fn_80007898(0x1);
            fn_800077D8(304.0f, (f32)(row * 8 + 0x20), 7.0f,
                        7.0f);
            fn_800076AC(0x0, 0x0, 0x0, 0xff);
            fn_80007884();
        }
    }

    firstRow = 0xb;
    for (i = 0; i < 0x28; i++, efxAt.at++) {
        row = i + firstRow;
        if (*efxAt.at != 0) {
            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            fn_80007898(0x1);
            fn_800077D8(305.0f, (f32)(row * 8 + 0x21), 5.0f,
                        5.0f);
            fn_800076AC(0xff, 0xff, 0xff, 0xff);
            fn_80007884();

            fn_80007898(0x1);
            fn_800077D8(304.0f, (f32)(row * 8 + 0x20), 7.0f,
                        7.0f);
            fn_800076AC(0x0, 0x0, 0x0, 0xff);
            fn_80007884();
        } else {
            fn_8000A258();
            fn_8000A174((u32*)(0x0), 0x0);
            fn_8000A248();

            fn_80007898(0x1);
            fn_800077D8(305.0f, (f32)(row * 8 + 0x21), 5.0f,
                        5.0f);
            fn_800076AC(0x80, 0x80, 0xff, 0xff);
            fn_80007884();

            fn_80007898(0x1);
            fn_800077D8(304.0f, (f32)(row * 8 + 0x20), 7.0f,
                        7.0f);
            fn_800076AC(0x0, 0x0, 0x0, 0xff);
            fn_80007884();
        }
    }
}
#pragma opt_propagation reset
#pragma opt_strength_reduction reset

}
