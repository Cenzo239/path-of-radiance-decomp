#include "m2c_prelude.h"

#pragma use_lmw_stmw on
#pragma cplusplus on

struct Win_1D28A8 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual s32 GetW(); /* 0x30 */
    u8 pad4[0x30];
    u32 x34;            /* 0x34 */
    u8 pad38[0x1E];
    s16 rowH_;          /* 0x56 */
    s32 RowH() const { return rowH_; }
    u8 pad58[8];
    s16 padX;           /* 0x60 */
};

struct Unit_1D28A8 {
    u8 pad0[0x188];
    s32 pdata; /* 0x188 */
};

struct Row_1D28A8 {
    s32 id;
    u32 x4;
    Unit_1D28A8 *unit;
};

struct Color_1D28A8 {
    u8 r, g, b, a;
};

extern "C" {
void fn_8000A174(void *, u16);
void fn_8000A248(void);
void fn_8000A258(void);
const char *fn_8000E0E4(const char *);
void fn_8001019C(s16, s16, s32, const char *, ...);
s32 fn_800102BC(s32, f32);
const char *fn_800A8A88(s32);
const char *fn_800BE728(s32);
s32 fn_800BE798(s32);
u8 fn_800BE890(s32);
void fn_80152B4C(s16, s16, s32, s32);
void fn_80161AA8(s16, s16, s16, s16, s32, Color_1D28A8 *);
extern f32 lbl_8036B5E0;
}

static inline s32 Half_1D28A8(s16 h) { return (h - fn_800102BC(-1, lbl_8036B5E0)) >> 1; }
static inline s32 Centre_1D28A8(s16 h) { return Half_1D28A8(h); }
static inline s32 TextY_1D28A8(s32 a, s32 b) { return a + b; }
static inline s32 Bottom_1D28A8(s16 h) { return fn_800102BC(-1, lbl_8036B5E0) + Half_1D28A8(h); }

extern "C" void fn_801D28A8(Win_1D28A8 *self, s16 x, s16 y, Row_1D28A8 *row) {
    s16 lineX;
    s16 lineW;
    bool dim;
    const char *name;
    s32 lineY;
    Color_1D28A8 col;
    s16 dy;

    fn_8000A258();
    fn_8000A174(NULL, (u16)(self->x34 | 0x13));
    fn_8000A248();
    dy = Centre_1D28A8(self->RowH());
    dim = fn_800BE890(row->id) == 0;
    if (row->unit != NULL) {
        name = fn_800A8A88(row->unit->pdata);
    } else {
        name = fn_8000E0E4(fn_800BE728(row->id));
    }
    fn_8001019C(x, (s16)(y + dy), dim, name);
    lineW = self->GetW() - self->padX - 0x10;
    lineX = x - 0x10;
    lineY = (s16)Bottom_1D28A8(self->RowH()) + y;
    col.r = 0xFF;
    col.g = 0xFF;
    col.b = 0xFF;
    col.a = 0x33;
    fn_80161AA8(lineX, (s16)lineY, (s16)(lineX + lineW), lineY, 0x10, &col);
    
    fn_80152B4C(x + 0xC0, (s16)(y + 6 + dy), fn_800BE798(row->id), 0x10);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
