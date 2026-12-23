// Segment 0x8008da80-0x8008f400 of fepor unit text_8008DA60 (tools/carve.py).
/* Functions from 0x8007C5E4 to 0x8009F0BC, found by decomp-toolkit. */
#include "common.h"
#include "global.h"

typedef struct BorderColor { u32 rgba; } BorderColor;
extern void* lbl_803674E8;
extern f32 lbl_803696C8;

extern s32 lbl_803682F0;
extern void *lbl_8026CC58;
extern void *lbl_80289998;
extern f32 lbl_80369690;
extern f32 lbl_803696A8;
extern f32 lbl_803696AC;

extern void* lbl_80367488;
extern s32 lbl_803693C0;
extern s32 lbl_803693C4;
extern f64 lbl_803693C8;
extern f32 lbl_803693D4;
extern f32 lbl_803693D8;
extern f32 lbl_803693E4;

extern u8 lbl_80330708[1400];

extern u16 *lbl_803674E0;

#pragma inline

extern f32 lbl_8036A118;
extern f32 lbl_8036A120;
extern f32 lbl_8036A130;
extern f32 lbl_8036A154;

extern f32 lbl_80369768;
extern u16 lbl_80289A60[];

extern u8 lbl_80289B00[16];

extern void* fn_800980D4(s32 arg0);
extern void fn_8017E394(void* arg0, void* arg1, void* arg2, s32 arg3);

extern u8 lbl_80289EB8[16];

extern f32 lbl_803697E0;
extern f32 lbl_803697E4;

#pragma scheduling reset

void fn_8008DA60(void *);
/* Animated frame: 32 border colours run along the edges. */
typedef struct FrameWidget {
    u8 pad0[0x30];
    BorderColor *colors; /* 0x30 */
    s32 x;               /* 0x34 */
    s32 y;               /* 0x38 */
    s32 w[2];            /* 0x3C */
    s32 h[2];            /* 0x44 */
    u8 open;             /* 0x4C */
} FrameWidget;

void fn_8000A258(void);
void fn_80009D74(f32, f32, f32, f32);
void fn_8000A174(s32, s32);
void fn_8000A248(void);
void fn_80007898(s32);
void fn_800077D8(f32, f32, f32, f32);
void fn_800072B0(BorderColor *, BorderColor *, BorderColor *, BorderColor *);
void fn_800075D8(void);
void fn_80007884(void);
s32 fn_80230BCC(s32);
s32 fn_800067B4(void);

static inline BorderColor FrameColor(FrameWidget *self, int idx) {
    return self->colors[(idx - fn_800067B4()) & 31];
}

static inline void SetQuadColors(BorderColor c0, BorderColor c1, BorderColor c2, BorderColor c3) {
    fn_800072B0(&c0, &c1, &c2, &c3);
}

static inline void DrawEdgeH(FrameWidget *self, f32 x, f32 end, f32 y, s32 idx, s32 count) {
    s32 i;
    s32 n = fn_80230BCC(count);
    f32 step = (end - x) / n;

    for (i = 0; i < n; i++) {
        fn_80007898(3);
        if (step >= 0.0f) {
            fn_800077D8(x, y, step, 2.0f);
            SetQuadColors(FrameColor(self, idx), FrameColor(self, idx + 1),
                          FrameColor(self, idx), FrameColor(self, idx + 1));
        } else {
            fn_800077D8(x + step, y, -step, 2.0f);
            SetQuadColors(FrameColor(self, idx + 1), FrameColor(self, idx),
                          FrameColor(self, idx + 1), FrameColor(self, idx));
        }
        fn_800075D8();
        fn_80007884();
        x += step;
        idx++;
    }
}

static inline void DrawEdgeV(FrameWidget *self, f32 y, f32 end, f32 x, s32 idx, s32 count) {
    s32 i;
    s32 n = fn_80230BCC(count);
    f32 step = (end - y) / n;

    for (i = 0; i < n; i++) {
        fn_80007898(3);
        if (step >= 0.0f) {
            fn_800077D8(x, y, 2.0f, step);
            SetQuadColors(FrameColor(self, idx), FrameColor(self, idx),
                          FrameColor(self, idx + 1), FrameColor(self, idx + 1));
        } else {
            fn_800077D8(x, y + step, 2.0f, -step);
            SetQuadColors(FrameColor(self, idx + 1), FrameColor(self, idx + 1),
                          FrameColor(self, idx), FrameColor(self, idx));
        }
        fn_800075D8();
        fn_80007884();
        y += step;
        idx++;
    }
}

#pragma use_lmw_stmw on
void fn_8008DA80(FrameWidget *self) {
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 20.0f, 1.0f);
    fn_8000A174(0, 0);
    fn_8000A248();

    if (self->open != 0) {
        DrawEdgeH(self, self->x, self->x + self->w[0], self->y, 0, 5);
        DrawEdgeV(self, self->y, self->y + self->h[0], self->x + self->w[0], 5, 11);
        DrawEdgeH(self, self->x + self->w[0], self->x + self->w[0] + self->w[1], self->y + self->h[0], 16, 11);
        DrawEdgeV(self, self->y + self->h[0], self->y + self->h[0] + self->h[1], self->x + self->w[0] + self->w[1], 27, 5);
        DrawEdgeH(self, self->x + self->w[0] + self->w[1], self->x, self->y + self->h[0] + self->h[1], 0, 16);
        DrawEdgeV(self, self->y + self->h[0] + self->h[1], self->y, self->x, 16, 16);
    } else {
        DrawEdgeH(self, self->x, self->x + self->w[0] + self->w[1], self->y, 0, 16);
        DrawEdgeV(self, self->y, self->y + self->h[0] + self->h[1], self->x + self->w[0] + self->w[1], 16, 16);
        DrawEdgeH(self, self->x + self->w[0] + self->w[1], self->x + self->w[0], self->y + self->h[0] + self->h[1], 0, 5);
        DrawEdgeV(self, self->y + self->h[0] + self->h[1], self->y + self->h[0], self->x + self->w[0], 5, 11);
        DrawEdgeH(self, self->x + self->w[0], self->x, self->y + self->h[0], 16, 11);
        DrawEdgeV(self, self->y + self->h[0], self->y, self->x, 27, 5);
    }
}
s32 fn_8008F400(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
