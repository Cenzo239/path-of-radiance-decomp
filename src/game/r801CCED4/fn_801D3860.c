#include "m2c_prelude.h"

/* wip draft (m2c): fn_801D3860. Not built; compiles with cflags_game but does not match (118/123). */

extern u8 lbl_8028FDB0[0x10];
extern u8 lbl_80292230[0x28];
extern u8 lbl_80295478[0x38];
extern u8 lbl_80299D90[0x38];

s8 *fn_801D3860(s8 *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = lbl_8028FDB0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = lbl_80292230;
    M2C_FIELD(arg0, s16 *, 8) = -1;
    M2C_FIELD(arg0, s16 *, 0xA) = arg1;
    M2C_FIELD(arg0, s16 *, 0xC) = arg2;
    M2C_FIELD(arg0, s16 *, 0xE) = (s16) (arg1 + 0x1E0);
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) (arg2 + 0x100);
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x16) = 0x1E0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0x100;
    M2C_FIELD(arg0, s16 *, 0x1A) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x1F) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x20) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x21) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0x22) = arg3;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (1.0f);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (1.0f);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) (1.0f);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = lbl_80299D90;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x3E) = 8;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) (0.0f);
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = lbl_80295478;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 2;
    M2C_FIELD(arg0, s8 *, 0x5C) = 1;
    M2C_FIELD(arg0, s8 *, 0x5D) = 1;
    M2C_FIELD(arg0, s16 *, 0x64) = 0;
    M2C_FIELD(arg0, s16 *, 0x66) = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) (1.0f);
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (1.0f);
    M2C_FIELD(arg0, s8 *, 0x70) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x71) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x72) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x73) = 0xFF;
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) (0.0f);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x50), M2C_UNK (**)(s8 *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, f32), 0xC)(arg0 + 0x50, 2, lbl_80295478, 8, 0x20, lbl_80299D90, 0xFF, (1.0f));
    M2C_FIELD(arg0, M2C_UNK **, 0x78) = lbl_80295478;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 3;
    M2C_FIELD(arg0, s8 *, 0x84) = 1;
    M2C_FIELD(arg0, s8 *, 0x85) = 1;
    M2C_FIELD(arg0, s16 *, 0x8C) = 0;
    M2C_FIELD(arg0, s16 *, 0x8E) = 0;
    M2C_FIELD(arg0, f32 *, 0x90) = (f32) (1.0f);
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) (1.0f);
    M2C_FIELD(arg0, s8 *, 0x98) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x99) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x9A) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x9B) = 0xFF;
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (0.0f);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x78), M2C_UNK (**)(s8 *, M2C_UNK, M2C_UNK, M2C_UNK, f32), 0xC)(arg0 + 0x78, 1, 3, 0, (1.0f));
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), M2C_UNK (**)(s8 *), 0x28)(arg0);
    return arg0;
}
