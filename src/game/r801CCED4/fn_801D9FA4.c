#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, rewritten in round 32: real prototypes, no fake arguments, item struct view, GXColor locals, sprite/table inline helpers, string literals): fn_801D9FA4. Not built; compiles with cflags_game but does not match (506/1412 words differ, right size; ~240 diff ops, mostly register colouring of the sprite helpers' locals). */

typedef struct GXColor { u8 r; u8 g; u8 b; u8 a; } GXColor;
typedef struct TexSize { u16 h; u16 w; } TexSize;
typedef struct TexEntry { s32 key; u8 pad4[4]; void *tex; } TexEntry;

void fn_800075D8(void);
void fn_800076AC(u8 r, u8 g, u8 b, u8 a);
void fn_80007818(f32 arg0, f32 arg1, f32 arg2, f32 arg3);
void fn_80007838(f32 arg0, f32 arg1, f32 arg2, f32 arg3);
void fn_80007870(f32 arg0);
void fn_80007884(void);
void fn_80007898(s32 arg0);
void fn_80009B80(u8 alpha);
void fn_80009B8C(u8 alpha);
void fn_80009C0C(f32 arg0);
void fn_80009D74(f32 x, f32 y, f32 z, f32 scale);
void fn_80009F90(void *arg0, s32 arg1, u16 flags);
void fn_8000A174(s32 arg0, u16 arg1);
void fn_8000A248(void);
void fn_8000A258(void);
void fn_8001003C(s16 x, s16 y, u8 color, u8 mode, u8 flags, f32 scale, f32 angle, const char *fmt, ...);
s32 fn_80010B78(const char *str, s32 arg1, f32 scale);
TexSize **fn_8006EDD8(void *arg0, s32 arg1);
GXColor *fn_8018D900(u8 arg0);
extern TexEntry lbl_80299A78[40];
extern void *lbl_803682E4;
extern f32 lbl_8036B630;
extern f32 lbl_8036B634;
extern f32 lbl_8036B63C;
extern f32 lbl_8036B648;
extern f32 lbl_8036B654;
extern f32 lbl_8036B658;
extern f32 lbl_8036B664;
extern f32 lbl_8036B680;
extern f32 lbl_8036B684;
extern f32 lbl_8036B688;
extern f32 lbl_8036B68C;
extern f32 lbl_8036B690;

typedef struct Item {          /* 0x4C */
    s16 flags;
    u8 pad2[8];
    s16 x;
    s16 y;
    u8 padE[8];
    u8 key1;
    u8 key2;
    s8 name1[0x10];
    s8 name2[0x10];
    u16 sprite1;
    u16 sprite2;
    s16 fade;
    s16 glow;
    s32 val[3];
} Item;

static inline void DrawSprite(s32 id, f32 x, f32 y) {
    TexSize *size = *fn_8006EDD8(lbl_803682E4, id);
    f32 h = size->h;
    f32 w = size->w;
    GXColor c = *fn_8018D900(1);
    TexSize *size2 = *fn_8006EDD8(lbl_803682E4, id);
    u16 w2 = size2->w;
    u16 h2 = size2->h;
    fn_8000A258();
    fn_80009F90(lbl_803682E4, id, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(lbl_8036B634);
    fn_80007838(x, y, lbl_8036B634, lbl_8036B634);
    fn_80007818(x + w, y + h, w2, h2);
    fn_800076AC(c.r, c.g, c.b, 0xFF);
    fn_800075D8();
    fn_80007884();
}

static inline void DrawGlow(s32 id, f32 x, f32 y, f32 w, f32 h, u8 alpha) {
    GXColor c = *fn_8018D900(1);
    TexSize *size = *fn_8006EDD8(lbl_803682E4, id);
    u16 w2 = size->w;
    u16 h2 = size->h;
    fn_8000A258();
    fn_80009F90(lbl_803682E4, id, 0x21);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(lbl_8036B634);
    fn_80007838(x, y, lbl_8036B634, lbl_8036B634);
    fn_80007818(x + w, y + h, w2, h2);
    fn_800076AC(c.r, c.g, c.b, alpha);
    fn_800075D8();
    fn_80007884();
}

static inline TexEntry *FindEntry(s32 key) {
    TexEntry *e = lbl_80299A78;
    s32 i;
    for (i = 0; i < 40; e++, i++) {
        if (key == e->key) {
            return e;
        }
    }
    return NULL;
}

static inline void *FindTex(s32 key) {
    TexEntry *e = FindEntry(key);
    if (e != NULL) {
        return e->tex;
    }
    return NULL;
}

static inline void DrawTex(void *tex, s16 x, s16 y) {
    TexSize *size = *fn_8006EDD8(tex, 0);
    u16 w = size->w;
    u16 h = size->h;
    fn_8000A258();
    fn_80009F90(tex, 0, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007838(x, y, lbl_8036B634, lbl_8036B634);
    fn_80007818(x + w, y + h, w, h);
    fn_80007884();
}

void fn_801D9FA4(Item *item) {
    s32 i;
    void *tex;
    s16 x;
    s16 y;

    fn_8000A258();
    fn_80009D74(lbl_8036B634, lbl_8036B634, lbl_8036B63C, lbl_8036B630);
    fn_8000A248();
    if (!(item->flags & 1)) {
        return;
    }
    if (item->flags & 2) {
        fn_8000A258();
        fn_80009B80(0x80);
        fn_8000A248();
    } else {
        fn_8000A258();
        fn_80009B80(0x40);
        fn_8000A248();
    }

    fn_8000A258();
    fn_80009B8C(item->fade);
    fn_8000A248();
    DrawSprite(item->sprite1, item->x, item->y);
    fn_8000A258();
    fn_80009C0C(lbl_8036B680);
    fn_8000A248();
    DrawSprite(5, item->x, item->y);
    x = item->x + 0x61;
    y = item->y + 0xD;
    if (item->flags & 4) {
        tex = FindTex(item->key1);
        if (tex != NULL) {
            DrawTex(tex, x, y);
        }
        if (item->name1[0] != 0) {
            s32 tw;
            fn_8000A258();
            fn_8000A174(0, 0x13);
            fn_8000A248();
            tw = fn_80010B78(item->name1, -1, lbl_8036B684);
            fn_8001003C((f32)(item->x + 0x1BE) - lbl_8036B658 * (f32)tw, item->y + 0xC, 6, 1, 0, lbl_8036B684, lbl_8036B634, item->name1);
        }
    } else {
        tex = FindTex(99);
        if (tex != NULL) {
            DrawTex(tex, x, y);
        }
    }
    fn_8000A258();
    fn_80009C0C(lbl_8036B664);
    fn_8000A248();

    if (0xFF - item->fade != 0) {
        fn_8000A258();
        fn_80009B8C(0xFF);
        fn_8000A248();
        DrawSprite(item->sprite2, item->x, item->y);
        fn_8000A258();
        fn_80009C0C(lbl_8036B654);
        fn_8000A248();
        DrawSprite(5, item->x, item->y);
        fn_8000A258();
        fn_80009B8C(0xFF - item->fade);
        fn_8000A248();
        x = item->x + 0x61;
        y = item->y + 0xD;
        if (item->flags & 0x40) {
            tex = FindTex(item->key2);
            if (tex != NULL) {
                DrawTex(tex, x, y);
            }
            if (item->name2[0] != 0) {
                s32 tw;
                fn_8000A258();
                fn_8000A174(0, 0x13);
                fn_8000A248();
                tw = fn_80010B78(item->name2, -1, lbl_8036B684);
                fn_8001003C((f32)(item->x + 0x1BE) - lbl_8036B658 * (f32)tw, item->y + 0xC, 6, 1, 0, lbl_8036B684, lbl_8036B634, item->name2);
            }
        } else {
            tex = FindTex(99);
            if (tex != NULL) {
                DrawTex(tex, x, y);
            }
        }
        fn_8000A258();
        fn_80009C0C(lbl_8036B630);
        fn_8000A248();
    }

    if (item->flags & 0x10) {
        fn_8000A258();
        fn_80009B8C(item->fade);
        fn_8000A248();
        fn_8000A258();
        fn_80009C0C(lbl_8036B680);
        fn_8000A248();
        for (i = 0; i < 3; i++) {
            DrawGlow(item->sprite1, item->x, item->y, lbl_8036B688, lbl_8036B68C, item->glow);
            DrawGlow(5, item->x, item->y, lbl_8036B688, lbl_8036B68C, item->glow);
        }
        fn_8000A258();
        fn_80009C0C(lbl_8036B664);
        fn_8000A248();
    }
    if (0xFF - item->fade != 0) {
        fn_8000A258();
        fn_80009B8C(0xFF - item->fade);
        fn_8000A248();
        fn_8000A258();
        fn_80009C0C(lbl_8036B680);
        fn_8000A248();
        if (item->flags & 0x10) {
            for (i = 0; i < 3; i++) {
                DrawGlow(item->sprite2, item->x, item->y, lbl_8036B688, lbl_8036B68C, item->glow);
                DrawGlow(5, item->x, item->y, lbl_8036B688, lbl_8036B68C, item->glow);
            }
        }
        fn_8000A258();
        fn_80009C0C(lbl_8036B664);
        fn_8000A248();
    }

    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();
    fn_8000A258();
    fn_80009B8C(0xFF);
    fn_8000A248();
    if ((item->flags & 4) && (item->flags & 2)) {
        s16 bx = item->x + 0x1AC;
        s16 by = item->y + 0x28;
        fn_8000A258();
        fn_80009C0C(lbl_8036B648);
        fn_8000A248();
        DrawSprite(6, bx, by);
        fn_8000A258();
        fn_80009C0C(lbl_8036B654);
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        fn_8001003C(bx + 0xA, by + 0x1A, 2, 0, 0, lbl_8036B630, lbl_8036B634, "%02d", item->val[0]);
        fn_8001003C(bx + 0x22, by + 0x18, 2, 0, 0, lbl_8036B630, lbl_8036B634, ":");
        fn_8001003C(bx + 0x2A, by + 0x1A, 2, 0, 0, lbl_8036B630, lbl_8036B634, "%02d", item->val[1]);
        fn_8001003C(bx + 0x42, by + 0x18, 2, 0, 0, lbl_8036B630, lbl_8036B634, ":");
        fn_8001003C(bx + 0x4A, by + 0x1A, 2, 0, 0, lbl_8036B630, lbl_8036B634, "%02d", item->val[2]);
        fn_8000A258();
        fn_80009C0C(lbl_8036B690);
        fn_8000A248();
    }
}
#pragma use_lmw_stmw reset
