#include "data/data.h"

void fn_80024364(void);
void fn_80024390(void);
void fn_80024B6C(void);
void fn_80024D18(void);
void fn_80024D74(void);
void fn_80024DE4(void);
void fn_80025440(void);
void fn_800254B0(void);
void fn_800254DC(void);
void fn_800254EC(void);
void fn_80025538(void);
void fn_80025548(void);
void fn_80025550(void);
void fn_80025558(void);
void fn_80025560(void);
void fn_80025568(void);
void fn_80025570(void);
void fn_80025578(void);
void fn_800255A8(void);
void fn_800255C4(void);
void fn_800255CC(void);
void fn_800255D8(void);
void fn_800255EC(void);
void fn_800255F4(void);
void fn_80025604(void);
void fn_8002560C(void);
void fn_80025614(void);
void fn_80029784(void);
void fn_80071B88(void);
void fn_80071BC0(void);
void fn_80071D28(void);
void fn_80071F5C(void);
void fn_80072088(void);
void fn_800720C8(void);
void fn_80072100(void);
void fn_800721A4(void);
void fn_80072210(void);
void fn_80072270(void);
void fn_80072278(void);
void fn_800723C4(void);
void fn_800723CC(void);
void fn_80182F50(void);
void fn_80182FC4(void);
void fn_80183184(void);
void fn_801833E8(void);
void fn_801833F0(void);
void fn_801833F8(void);
void fn_80183400(void);
void fn_80183434(void);
void fn_80183584(void);
void fn_801835D0(void);
void fn_8018361C(void);
void fn_80183624(void);
void fn_801836D4(void);
void fn_80183734(void);
void fn_80183780(void);
void fn_801837CC(void);
void fn_801837D4(void);
void fn_80183820(void);
void fn_8018386C(void);
void fn_80183874(void);
void fn_801838A0(void);
void fn_801838CC(void);
void fn_801838D4(void);
void fn_801838F4(void);
void fn_80183920(void);
void fn_8018394C(void);
void fn_80183954(void);
extern char lbl_803681F4[];
extern char lbl_803681F8[];
extern char lbl_803681FC[];
extern char lbl_80368200[];
extern char lbl_80368204[];

/* .data */

SECTION(".data") const void *lbl_80295770[6] = {
    lbl_803681F4, lbl_803681F8, lbl_803681FC, lbl_80368200, lbl_80368204, 0,
};

SECTION(".data") u32 lbl_80295788[16] = {
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80183184),
    CMD(0x1206, 0),
    CMD(0x1001, 0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80182FC4),
    CMD_VALUE(0x200F, 0, fn_80029784),
    CMD(0x100C, 0),
    CMD(0x1001, 99),
    CMD_VALUE(0x200F, 0, fn_80182F50),
    CMD(0x1206, 0),
    END,
};

SECTION(".data") const void *lbl_802957C8[32] = {
    0, 0, fn_80025614, fn_800255C4, fn_80183434, fn_80072100, fn_80072088, fn_800720C8, fn_80183400,
    fn_80025440, fn_8002560C, fn_80025604, fn_80071D28, fn_80024DE4, fn_80024D74, fn_80024D18,
    fn_80024B6C, fn_800255A8, fn_800723C4, fn_800723CC, fn_80072210, fn_800255D8, fn_800721A4,
    fn_801833F0, fn_801833F8, fn_80072270, fn_80072278, fn_801833E8, fn_800255CC, fn_800255EC,
    fn_800255F4, fn_80071F5C,
};

SECTION(".data") const void *lbl_80295848[22] = {
    0, 0, fn_800254DC, fn_80183584, fn_801835D0, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390,
    fn_80024364, fn_80071BC0, fn_801836D4, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578, fn_80071B88, fn_80183624, fn_8018361C,
};

SECTION(".data") const void *lbl_802958A0[22] = {
    0, 0, fn_800254DC, fn_80183734, fn_80183780, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390,
    fn_80024364, fn_80071BC0, fn_801836D4, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578, fn_80071B88, fn_80183624, fn_801837CC,
};

SECTION(".data") const void *lbl_802958F8[22] = {
    0, 0, fn_800254DC, fn_801837D4, fn_80183820, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390,
    fn_80024364, fn_80071BC0, fn_801836D4, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578, fn_80071B88, fn_80183624, fn_8018386C,
};

SECTION(".data") const void *lbl_80295950[22] = {
    0, 0, fn_800254DC, fn_80183874, fn_801838A0, fn_800254B0, fn_800254EC, fn_80025538, fn_801838D4,
    fn_80024364, fn_80071BC0, fn_801836D4, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578, fn_80071B88, fn_80183624, fn_801838CC,
};

SECTION(".data") const void *lbl_802959A8[22] = {
    0, 0, fn_800254DC, fn_801838F4, fn_80183920, fn_800254B0, fn_800254EC, fn_80025538, fn_80183954,
    fn_80024364, fn_80071BC0, fn_801836D4, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578, fn_80071B88, fn_80183624, fn_8018394C,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036ACC0 = 95.0f;
SECTION(".sdata2") extern const f32 lbl_8036ACC4 = -0.1f;
SECTION(".sdata2") extern const f32 lbl_8036ACC8 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_8036ACCC = 0.9f;

SECTION(".sdata2") extern const f32 lbl_8036ACD0[2] = {
    0.1f, 0.0f,
};

SECTION(".sdata2") extern const f32 lbl_8036ACD8 = 0.5f;
