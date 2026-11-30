/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_800661A8. Not built; compiles with cflags_game but does not match (723/726); vectors, fog colour and GXSetFog arguments fixed by hand. */
#include "m2c_prelude.h"

M2C_UNK GXInitFogAdjTable();
void GXInitLightAttn(void *, f32, f32, f32, f32, f32, f32);
M2C_UNK GXInitLightColor();
void GXInitLightDistAttn(void *, f32, f32, s32);
void GXInitLightPos(void *, f32, f32, f32);
void GXInitLightSpot(void *, f32, s32);
void GXInitSpecularDir(void *, f32, f32, f32);
M2C_UNK GXLoadLightObjImm();
M2C_UNK GXSetAlphaCompare();
M2C_UNK GXSetAlphaUpdate();
M2C_UNK GXSetBlendMode();
M2C_UNK GXSetColorUpdate();
M2C_UNK GXSetCopyClear();
typedef struct { u8 r, g, b, a; } GXColor;
void GXSetFog(s32, f32, f32, f32, f32, GXColor);
M2C_UNK GXSetFogRangeAdj();
M2C_UNK GXSetTevSwapMode();
M2C_UNK GXSetZCompLoc();
M2C_UNK GXSetZMode();
M2C_UNK PSMTXMultVec();
void PSVECScale(void *, void *, f32);
M2C_UNK fn_80202A18();
extern u8 lbl_80285E70[0x18];
extern s8 lbl_80366DD0;
extern s8 *lbl_80366DD4;
extern u8 lbl_80366DD8;
extern s8 *lbl_80366DDC;
extern s8 *lbl_803672F8;
extern s32 lbl_80369220;
extern f32 lbl_80369224;
extern f32 lbl_80369228;
extern f32 lbl_8036922C;
extern f32 lbl_80369230;
extern f32 lbl_80369234;
extern f32 lbl_80369238;
extern f32 lbl_8036923C;
extern f32 lbl_80369240;
extern f32 lbl_80369244;
extern s32 lbl_8036C440;
extern s32 lbl_8036C44C;

#define sp8 (*(s32 *)&m2c_stk.b[0x8])
#define spC (*(s32 *)&m2c_stk.b[0xC])
#define sp10 (*(s32 *)&m2c_stk.b[0x10])
#define sp14 (*(s32 *)&m2c_stk.b[0x14])
#define sp18 (*(s32 *)&m2c_stk.b[0x18])
#define sp1C (*(s32 *)&m2c_stk.b[0x1C])
#define sp20 (*(s32 *)&m2c_stk.b[0x20])
#define sp24 (*(s32 *)&m2c_stk.b[0x24])
#define sp28 (*(s32 *)&m2c_stk.b[0x28])
#define sp2C (*(s32 *)&m2c_stk.b[0x2C])
#define sp30 (*(s32 *)&m2c_stk.b[0x30])
#define sp34 (*(s32 *)&m2c_stk.b[0x34])
#define sp38 (*(s32 *)&m2c_stk.b[0x38])
#define sp3C (*(s32 *)&m2c_stk.b[0x3C])
#define sp40 (*(s32 *)&m2c_stk.b[0x40])
#define sp44 (*(s32 *)&m2c_stk.b[0x44])
#define sp48 (*(s32 *)&m2c_stk.b[0x48])
#define sp4C (*(s32 *)&m2c_stk.b[0x4C])
#define sp50 (*(s32 *)&m2c_stk.b[0x50])
#define sp54 (*(s32 *)&m2c_stk.b[0x54])
#define sp58 (*(s32 *)&m2c_stk.b[0x58])
#define sp5C (*(s32 *)&m2c_stk.b[0x5C])
#define sp60 (*(s32 *)&m2c_stk.b[0x60])
#define sp64 (*(s32 *)&m2c_stk.b[0x64])
#define sp68 (*(f32 (*)[3])&m2c_stk.b[0x68])
#define sp74 (*(f32 (*)[3])&m2c_stk.b[0x74])
#define sp80 (*(M2C_UNK *)&m2c_stk.b[0x80])
#define sp94 (*(M2C_UNK *)&m2c_stk.b[0x94])
#define spA8 (*(M2C_UNK *)&m2c_stk.b[0xA8])
#define spBC (*(M2C_UNK *)&m2c_stk.b[0xBC])
#define spD0 (*(M2C_UNK *)&m2c_stk.b[0xD0])
#define spE4 (*(M2C_UNK *)&m2c_stk.b[0xE4])
#define spF8 (*(M2C_UNK *)&m2c_stk.b[0xF8])
#define sp10C (*(M2C_UNK *)&m2c_stk.b[0x10C])
#pragma use_lmw_stmw on
void fn_800661A8(s8 *arg0) {
    union { f64 align; u8 b[0x160]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py) */
    s32 var_r28;
    s32 var_r29_3;
    s32 var_r29_4;
    s32 var_r29_5;
    s32 var_r29_6;
    s32 var_r30;
    u8 temp_r5;
    u8 temp_r5_10;
    u8 temp_r5_11;
    u8 temp_r5_12;
    u8 temp_r5_13;
    u8 temp_r5_14;
    u8 temp_r5_2;
    u8 temp_r5_3;
    u8 temp_r5_4;
    u8 temp_r5_5;
    u8 temp_r5_6;
    u8 temp_r5_7;
    u8 temp_r5_8;
    u8 temp_r5_9;
    u8 temp_r6;
    u8 temp_r6_2;
    u8 temp_r6_3;
    u8 temp_r6_4;
    u8 temp_r6_5;
    u8 temp_r6_6;
    u8 temp_r6_7;
    u8 temp_r7;
    u8 temp_r7_2;
    u8 temp_r7_3;
    u8 temp_r7_4;
    u8 temp_r7_5;
    u8 temp_r7_6;
    u8 temp_r7_7;
    s8 *temp_r29;
    s8 *temp_r29_2;
    s8 *temp_r29_3;
    s8 *temp_r29_4;
    s8 *temp_r29_5;
    s8 *temp_r29_6;
    s8 *temp_r29_7;
    s8 *var_r28_2;
    s8 *var_r28_3;
    s8 *var_r28_4;
    s8 *var_r29;
    s8 *var_r29_2;
    s8 *var_r30_2;
    s8 *var_r30_3;
    s8 *var_r30_4;
    s8 *var_r30_5;
    s8 *var_r30_6;
    s8 *var_r31;

    var_r29 = lbl_80366DDC;
    if (var_r29 != NULL) {
        var_r30 = 0;
        do {
            if (var_r30 < 4) {
                if (var_r30 < 2) {
                    if (var_r30 < 0) {

                    } else {
                        PSVECScale(var_r29 + 0x14, sp68, lbl_8036922C);
                        fn_80202A18(lbl_803672F8 + 0xA4, sp68, sp68);
                        GXInitLightPos(&sp10C, sp68[0], sp68[1], sp68[2]);
                        GXInitLightDistAttn(&sp10C, 0, lbl_80369228, lbl_80369230);
                        GXInitLightSpot(&sp10C, 0, lbl_80369234);
                    }
                } else {
                    fn_80202A18(lbl_803672F8 + 0xA4, var_r29 + 0x14, sp74);
                    GXInitSpecularDir(&sp10C, sp74[0], sp74[1], sp74[2]);
                    GXInitLightDistAttn(&sp10C, 0, lbl_80369228, lbl_80369230);
                    GXInitLightSpot(&sp10C, 0, lbl_80369234);
                    GXInitLightAttn(&sp10C, lbl_80369228, lbl_80369228, lbl_80369224, lbl_80369238, lbl_80369228, lbl_8036923C);
                }
            } else if (var_r30 < 8) {
                PSMTXMultVec(lbl_803672F8 + 0xA4, var_r29 + 8, sp68);
                GXInitLightPos(&sp10C, sp68[0], sp68[1], sp68[2]);
                GXInitLightDistAttn(&sp10C, 2, M2C_FIELD(var_r29, f32 *, 0x20), lbl_80369230);
                GXInitLightSpot(&sp10C, 0, lbl_80369234);
            }
            sp60 = M2C_FIELD(var_r29, s32 *, 4);
            GXInitLightColor(&sp10C, &sp60);
            GXLoadLightObjImm(&sp10C, 1 << var_r30);
            var_r30 += 1;
            var_r29 += 0x2C;
        } while (var_r30 < 8);
    }
    temp_r5 = M2C_FIELD(lbl_80366DD4, u8 *, 0);
    lbl_80366DD8 = 8;
    if ((s32) temp_r5 == 0) {
        sp58 = lbl_8036C440;
        GXSetFog(0, lbl_80369240, lbl_80369234, lbl_80369224, lbl_80369244, *(GXColor *)&sp58);
        GXSetFogRangeAdj(0, 0, NULL);
    } else {
        temp_r7 = M2C_FIELD(lbl_80366DD4, u8 *, 1);
        sp54 = lbl_80369220;
        temp_r6 = M2C_FIELD(lbl_80366DD4, u8 *, 2);
        temp_r5_2 = M2C_FIELD(lbl_80366DD4, u8 *, 3);
        sp54 = temp_r7;
        temp_r29 = lbl_803672F8;
        sp5C = (s32) sp54;
        { GXColor fogc = *(GXColor *)&lbl_80369220; fogc.r = temp_r7; fogc.g = temp_r6; fogc.b = temp_r5_2; GXSetFog(M2C_FIELD(lbl_80285E70, s32 *, temp_r5 * 4), M2C_FIELD(lbl_80366DD4, f32 *, 4), M2C_FIELD(lbl_80366DD4, f32 *, 8), M2C_FIELD(temp_r29, f32 *, 0x180), M2C_FIELD(temp_r29, f32 *, 0x184), fogc); }
        GXInitFogAdjTable(&spF8, 0x280, temp_r29 + 0x24);
        GXSetFogRangeAdj(1, 0x140, &spF8);
    }
    sp64 = lbl_8036C44C;
    GXSetCopyClear(&sp64, 0xFFFFFF);
    lbl_80366DD0 = 3;
    GXSetBlendMode(0, 1, 0, 7);
    GXSetZCompLoc(1);
    GXSetAlphaCompare(0, 0, 1, 7, 0);
    GXSetZMode(1, 3, 1);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    GXSetTevSwapMode(0, 0, 0);
    if ((u8) lbl_80366DD8 != 6) {
        temp_r5_3 = M2C_FIELD(lbl_80366DD4, u8 *, 0);
        lbl_80366DD8 = 8;
        if ((s32) temp_r5_3 == 0) {
            sp48 = lbl_8036C440;
            GXSetFog(0, lbl_80369240, lbl_80369234, lbl_80369224, lbl_80369244, *(GXColor *)&sp48);
            GXSetFogRangeAdj(0, 0, NULL);
        } else {
            temp_r7_2 = M2C_FIELD(lbl_80366DD4, u8 *, 1);
            sp44 = lbl_80369220;
            temp_r6_2 = M2C_FIELD(lbl_80366DD4, u8 *, 2);
            temp_r5_4 = M2C_FIELD(lbl_80366DD4, u8 *, 3);
            sp44 = temp_r7_2;
            temp_r29_2 = lbl_803672F8;
            sp4C = (s32) sp44;
            { GXColor fogc = *(GXColor *)&lbl_80369220; fogc.r = temp_r7_2; fogc.g = temp_r6_2; fogc.b = temp_r5_4; GXSetFog(M2C_FIELD(lbl_80285E70, s32 *, temp_r5_3 * 4), M2C_FIELD(lbl_80366DD4, f32 *, 4), M2C_FIELD(lbl_80366DD4, f32 *, 8), M2C_FIELD(temp_r29_2, f32 *, 0x180), M2C_FIELD(temp_r29_2, f32 *, 0x184), fogc); }
            GXInitFogAdjTable(&spE4, 0x280, temp_r29_2 + 0x24);
            GXSetFogRangeAdj(1, 0x140, &spE4);
        }
    }
    var_r28 = 0;
    var_r30_2 = arg0;
    do {
        var_r29_2 = M2C_FIELD(var_r30_2, s8 **, 0x158);
        while (var_r29_2 != NULL) {
            M2C_FIELD(var_r29_2, M2C_UNK (**)(s32), 8)(M2C_FIELD(var_r29_2, s32 *, 0xC));
            var_r29_2 = M2C_FIELD(var_r29_2, s8 **, 0);
        }
        var_r28 += 1;
        var_r30_2 += 4;
    } while (var_r28 < 5);
    lbl_80366DD0 = 0;
    GXSetBlendMode(0, 1, 0, 7);
    GXSetZCompLoc(1);
    GXSetAlphaCompare(0, 0, 1, 7, 0);
    GXSetZMode(1, 3, 1);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    GXSetTevSwapMode(0, 0, 0);
    if ((u8) lbl_80366DD8 != 6) {
        temp_r5_5 = M2C_FIELD(lbl_80366DD4, u8 *, 0);
        lbl_80366DD8 = 8;
        if ((s32) temp_r5_5 == 0) {
            sp3C = lbl_8036C440;
            GXSetFog(0, lbl_80369240, lbl_80369234, lbl_80369224, lbl_80369244, *(GXColor *)&sp3C);
            GXSetFogRangeAdj(0, 0, NULL);
        } else {
            temp_r7_3 = M2C_FIELD(lbl_80366DD4, u8 *, 1);
            sp38 = lbl_80369220;
            temp_r6_3 = M2C_FIELD(lbl_80366DD4, u8 *, 2);
            temp_r5_6 = M2C_FIELD(lbl_80366DD4, u8 *, 3);
            sp38 = temp_r7_3;
            temp_r29_3 = lbl_803672F8;
            sp40 = (s32) sp38;
            { GXColor fogc = *(GXColor *)&lbl_80369220; fogc.r = temp_r7_3; fogc.g = temp_r6_3; fogc.b = temp_r5_6; GXSetFog(M2C_FIELD(lbl_80285E70, s32 *, temp_r5_5 * 4), M2C_FIELD(lbl_80366DD4, f32 *, 4), M2C_FIELD(lbl_80366DD4, f32 *, 8), M2C_FIELD(temp_r29_3, f32 *, 0x180), M2C_FIELD(temp_r29_3, f32 *, 0x184), fogc); }
            GXInitFogAdjTable(&spD0, 0x280, temp_r29_3 + 0x24);
            GXSetFogRangeAdj(1, 0x140, &spD0);
        }
    }
    var_r29_3 = 0;
    var_r30_3 = arg0;
    do {
        var_r28_2 = M2C_FIELD(var_r30_3, s8 **, 0x11C);
        while (var_r28_2 != NULL) {
            M2C_FIELD(var_r28_2, M2C_UNK (**)(s32), 8)(M2C_FIELD(var_r28_2, s32 *, 0xC));
            var_r28_2 = M2C_FIELD(var_r28_2, s8 **, 0);
        }
        var_r29_3 += 1;
        var_r30_3 += 4;
    } while (var_r29_3 < 5);
    lbl_80366DD0 = 1;
    GXSetBlendMode(0, 4, 5, 7);
    GXSetZCompLoc(0);
    GXSetAlphaCompare(6, 0x80, 1, 0, 0);
    GXSetZMode(1, 3, 1);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    GXSetTevSwapMode(0, 0, 0);
    if ((u8) lbl_80366DD8 != 6) {
        temp_r5_7 = M2C_FIELD(lbl_80366DD4, u8 *, 0);
        lbl_80366DD8 = 8;
        if ((s32) temp_r5_7 == 0) {
            sp30 = lbl_8036C440;
            GXSetFog(0, lbl_80369240, lbl_80369234, lbl_80369224, lbl_80369244, *(GXColor *)&sp30);
            GXSetFogRangeAdj(0, 0, NULL);
        } else {
            temp_r7_4 = M2C_FIELD(lbl_80366DD4, u8 *, 1);
            sp2C = lbl_80369220;
            temp_r6_4 = M2C_FIELD(lbl_80366DD4, u8 *, 2);
            temp_r5_8 = M2C_FIELD(lbl_80366DD4, u8 *, 3);
            sp2C = temp_r7_4;
            temp_r29_4 = lbl_803672F8;
            sp34 = (s32) sp2C;
            { GXColor fogc = *(GXColor *)&lbl_80369220; fogc.r = temp_r7_4; fogc.g = temp_r6_4; fogc.b = temp_r5_8; GXSetFog(M2C_FIELD(lbl_80285E70, s32 *, temp_r5_7 * 4), M2C_FIELD(lbl_80366DD4, f32 *, 4), M2C_FIELD(lbl_80366DD4, f32 *, 8), M2C_FIELD(temp_r29_4, f32 *, 0x180), M2C_FIELD(temp_r29_4, f32 *, 0x184), fogc); }
            GXInitFogAdjTable(&spBC, 0x280, temp_r29_4 + 0x24);
            GXSetFogRangeAdj(1, 0x140, &spBC);
        }
    }
    var_r29_4 = 0;
    var_r30_4 = arg0;
    do {
        var_r28_3 = M2C_FIELD(var_r30_4, s8 **, 0x130);
        while (var_r28_3 != NULL) {
            M2C_FIELD(var_r28_3, M2C_UNK (**)(s32), 8)(M2C_FIELD(var_r28_3, s32 *, 0xC));
            var_r28_3 = M2C_FIELD(var_r28_3, s8 **, 0);
        }
        var_r29_4 += 1;
        var_r30_4 += 4;
    } while (var_r29_4 < 5);
    lbl_80366DD0 = 2;
    GXSetBlendMode(1, 4, 5, 7);
    GXSetZCompLoc(1);
    GXSetAlphaCompare(4, 0, 1, 0, 0);
    GXSetZMode(1, 3, 0);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    GXSetTevSwapMode(0, 0, 0);
    if ((u8) lbl_80366DD8 != 6) {
        temp_r5_9 = M2C_FIELD(lbl_80366DD4, u8 *, 0);
        lbl_80366DD8 = 8;
        if ((s32) temp_r5_9 == 0) {
            sp24 = lbl_8036C440;
            GXSetFog(0, lbl_80369240, lbl_80369234, lbl_80369224, lbl_80369244, *(GXColor *)&sp24);
            GXSetFogRangeAdj(0, 0, NULL);
        } else {
            temp_r7_5 = M2C_FIELD(lbl_80366DD4, u8 *, 1);
            sp20 = lbl_80369220;
            temp_r6_5 = M2C_FIELD(lbl_80366DD4, u8 *, 2);
            temp_r5_10 = M2C_FIELD(lbl_80366DD4, u8 *, 3);
            sp20 = temp_r7_5;
            temp_r29_5 = lbl_803672F8;
            sp28 = (s32) sp20;
            { GXColor fogc = *(GXColor *)&lbl_80369220; fogc.r = temp_r7_5; fogc.g = temp_r6_5; fogc.b = temp_r5_10; GXSetFog(M2C_FIELD(lbl_80285E70, s32 *, temp_r5_9 * 4), M2C_FIELD(lbl_80366DD4, f32 *, 4), M2C_FIELD(lbl_80366DD4, f32 *, 8), M2C_FIELD(temp_r29_5, f32 *, 0x180), M2C_FIELD(temp_r29_5, f32 *, 0x184), fogc); }
            GXInitFogAdjTable(&spA8, 0x280, temp_r29_5 + 0x24);
            GXSetFogRangeAdj(1, 0x140, &spA8);
        }
    }
    var_r29_5 = 0;
    var_r30_5 = arg0;
    do {
        var_r28_4 = M2C_FIELD(var_r30_5, s8 **, 0x144);
        while (var_r28_4 != NULL) {
            M2C_FIELD(var_r28_4, M2C_UNK (**)(s32), 8)(M2C_FIELD(var_r28_4, s32 *, 0xC));
            var_r28_4 = M2C_FIELD(var_r28_4, s8 **, 0);
        }
        var_r29_5 += 1;
        var_r30_5 += 4;
    } while (var_r29_5 < 5);
    lbl_80366DD0 = 4;
    GXSetBlendMode(1, 4, 5, 7);
    GXSetZCompLoc(1);
    GXSetAlphaCompare(4, 0, 1, 0, 0);
    GXSetZMode(1, 3, 0);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    GXSetTevSwapMode(0, 0, 0);
    if ((u8) lbl_80366DD8 != 6) {
        temp_r5_11 = M2C_FIELD(lbl_80366DD4, u8 *, 0);
        lbl_80366DD8 = 8;
        if ((s32) temp_r5_11 == 0) {
            sp18 = lbl_8036C440;
            GXSetFog(0, lbl_80369240, lbl_80369234, lbl_80369224, lbl_80369244, *(GXColor *)&sp18);
            GXSetFogRangeAdj(0, 0, NULL);
        } else {
            temp_r7_6 = M2C_FIELD(lbl_80366DD4, u8 *, 1);
            sp14 = lbl_80369220;
            temp_r6_6 = M2C_FIELD(lbl_80366DD4, u8 *, 2);
            temp_r5_12 = M2C_FIELD(lbl_80366DD4, u8 *, 3);
            sp14 = temp_r7_6;
            temp_r29_6 = lbl_803672F8;
            sp1C = (s32) sp14;
            { GXColor fogc = *(GXColor *)&lbl_80369220; fogc.r = temp_r7_6; fogc.g = temp_r6_6; fogc.b = temp_r5_12; GXSetFog(M2C_FIELD(lbl_80285E70, s32 *, temp_r5_11 * 4), M2C_FIELD(lbl_80366DD4, f32 *, 4), M2C_FIELD(lbl_80366DD4, f32 *, 8), M2C_FIELD(temp_r29_6, f32 *, 0x180), M2C_FIELD(temp_r29_6, f32 *, 0x184), fogc); }
            GXInitFogAdjTable(&sp94, 0x280, temp_r29_6 + 0x24);
            GXSetFogRangeAdj(1, 0x140, &sp94);
        }
    }
    var_r29_6 = 0;
    var_r30_6 = arg0;
    do {
        var_r31 = M2C_FIELD(var_r30_6, s8 **, 0x16C);
        while (var_r31 != NULL) {
            M2C_FIELD(var_r31, M2C_UNK (**)(s32), 8)(M2C_FIELD(var_r31, s32 *, 0xC));
            var_r31 = M2C_FIELD(var_r31, s8 **, 0);
        }
        var_r29_6 += 1;
        var_r30_6 += 4;
    } while (var_r29_6 < 5);
    lbl_80366DD8 = 6;
    sp50 = lbl_8036C440;
    GXSetFog(0, lbl_80369240, lbl_80369234, lbl_80369224, lbl_80369244, *(GXColor *)&sp50);
    GXSetFogRangeAdj(0, 0, NULL);
    lbl_80366DD0 = 5;
    GXSetAlphaCompare(7, 0, 1, 7, 0);
    GXSetZMode(1, 3, 0);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    GXSetTevSwapMode(0, 0, 0);
    if ((u8) lbl_80366DD8 != 6) {
        temp_r5_13 = M2C_FIELD(lbl_80366DD4, u8 *, 0);
        lbl_80366DD8 = 8;
        if ((s32) temp_r5_13 == 0) {
            spC = lbl_8036C440;
            GXSetFog(0, lbl_80369240, lbl_80369234, lbl_80369224, lbl_80369244, *(GXColor *)&spC);
            GXSetFogRangeAdj(0, 0, NULL);
            return;
        }
        temp_r7_7 = M2C_FIELD(lbl_80366DD4, u8 *, 1);
        sp8 = lbl_80369220;
        temp_r6_7 = M2C_FIELD(lbl_80366DD4, u8 *, 2);
        temp_r5_14 = M2C_FIELD(lbl_80366DD4, u8 *, 3);
        sp8 = temp_r7_7;
        temp_r29_7 = lbl_803672F8;
        sp10 = (s32) sp8;
        { GXColor fogc = *(GXColor *)&lbl_80369220; fogc.r = temp_r7_7; fogc.g = temp_r6_7; fogc.b = temp_r5_14; GXSetFog(M2C_FIELD(lbl_80285E70, s32 *, temp_r5_13 * 4), M2C_FIELD(lbl_80366DD4, f32 *, 4), M2C_FIELD(lbl_80366DD4, f32 *, 8), M2C_FIELD(temp_r29_7, f32 *, 0x180), M2C_FIELD(temp_r29_7, f32 *, 0x184), fogc); }
        GXInitFogAdjTable(&sp80, 0x280, temp_r29_7 + 0x24);
        GXSetFogRangeAdj(1, 0x140, &sp80);
    }
}
#undef sp8
#undef spC
#undef sp10
#undef sp14
#undef sp18
#undef sp1C
#undef sp20
#undef sp24
#undef sp28
#undef sp2C
#undef sp30
#undef sp34
#undef sp38
#undef sp3C
#undef sp40
#undef sp44
#undef sp48
#undef sp4C
#undef sp50
#undef sp54
#undef sp58
#undef sp5C
#undef sp60
#undef sp64
#undef sp68
#undef sp74
#undef sp80
#undef sp94
#undef spA8
#undef spBC
#undef spD0
#undef spE4
#undef spF8
#undef sp10C
