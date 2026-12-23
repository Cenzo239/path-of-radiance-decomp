#include <dolphin/types.h>
#include <dolphin/gx.h>

/* Sets up slot `idx` of obj: marks it active, creates its sprite (name from the TU string pool) at
 * (x, y), scales it and tints it with half of `rgb`. */

typedef struct Sub_801D029C {
    u8 pad0[8];
    u32 flags;     /* 0x08 */
    u8 padC[0xC];
    f32 scale;     /* 0x18 */
    u8 pad1C[0x1C];
    GXColor color; /* 0x38 */
} Sub_801D029C;

typedef struct Sprite_801D029C {
    u8 pad0[0x30];
    Sub_801D029C *sub; /* 0x30 */
} Sprite_801D029C;

typedef struct Slot_801D029C {
    u8 active;
    u8 x1;
    u8 pad2[2];
    Sprite_801D029C *sprite;
} Slot_801D029C;

typedef struct Obj_801D029C {
    u8 pad0[0x28];
    Slot_801D029C slots[(0x150 - 0x28) / 8]; /* 0x28 */
    s32 x150;
} Obj_801D029C;

void fn_800536B0(Sprite_801D029C *obj, f32 x, f32 y, f32 z);
Sprite_801D029C *fn_8005397C(const char *name, s32 arg1);
extern u8 lbl_8027DF20[0x1d0];
extern f32 lbl_8036B570;
extern f32 lbl_8036B574;
extern GXColor lbl_8036C530;

static inline void SetColor_801D029C(Sub_801D029C *s, const GXColor c) {
    s->color.r = c.r;
    s->color.g = c.g;
    s->color.b = c.b;
    s->color.a = c.a;
}

static inline void SetScale_801D029C(Sprite_801D029C *s, f32 v) { s->sub->scale = v; }
static inline void SetTint_801D029C(Sub_801D029C *s, int r, int g, int b) {
    GXColor col;
    col = lbl_8036C530;
    col.r = r;
    col.g = g;
    col.b = b;
    SetColor_801D029C(s, col);
}

void fn_801D029C(Obj_801D029C *obj, s32 idx, s32 x, s32 y, const u8 *rgb, f32 scale) {
    Slot_801D029C *slot;
    Sprite_801D029C *spr;

    slot = &obj->slots[idx];
    slot->active = 1;
    slot->x1 = 0;
    spr = fn_8005397C((const char *)(lbl_8027DF20 + 0x1C9), obj->x150);
    slot->sprite = spr;
    fn_800536B0(spr, x, y, 935.0f);
    SetScale_801D029C(spr, 0.2f * scale);
    SetTint_801D029C(spr->sub, rgb[0] >> 1, rgb[1] >> 1, rgb[2] >> 1);
    spr->sub->flags |= 0x1004;
}
