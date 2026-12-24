#include "data/data.h"

void fn_80023E38(void);
void fn_80024214(void);
void fn_80024364(void);
void fn_80024390(void);
void fn_80024B6C(void);
void fn_80024D18(void);
void fn_80024D74(void);
void fn_80024DE4(void);
void fn_80025068(void);
void fn_800251EC(void);
void fn_80025440(void);
void fn_80025478(void);
void fn_800254B0(void);
void fn_800254DC(void);
void fn_800254EC(void);
void fn_80025518(void);
void fn_80025528(void);
void fn_80025538(void);
void fn_80025548(void);
void fn_80025550(void);
void fn_80025558(void);
void fn_80025560(void);
void fn_80025568(void);
void fn_80025570(void);
void fn_80025578(void);
void fn_80025580(void);
void fn_80025588(void);
void fn_80025590(void);
void fn_80025598(void);
void fn_800255A0(void);
void fn_800255A8(void);
void fn_800255B8(void);
void fn_800255BC(void);
void fn_800255C4(void);
void fn_800255CC(void);
void fn_800255D4(void);
void fn_800255D8(void);
void fn_800255E8(void);
void fn_800255EC(void);
void fn_800255F4(void);
void fn_80025604(void);
void fn_8002560C(void);
void fn_80025614(void);
void fn_800AA134(void);
void fn_800AA1CC(void);
void fn_800AA208(void);
void fn_8011D4C8(void);
void fn_8014C774(void);
void fn_8014DEA8(void);
void fn_8014DF68(void);
void fn_8014DFE8(void);
void fn_8014E014(void);
void fn_8014E3A0(void);
void fn_8014E3A8(void);
void fn_8014E3B0(void);
void fn_8014E3C0(void);
void fn_8014E3C8(void);
void fn_8014E414(void);
void fn_8014E41C(void);
void fn_8014E458(void);
void fn_8014E4C8(void);
void fn_8014E568(void);
extern const char lbl_80277190[];
extern const char lbl_80277255[];
extern char lbl_80367B88[];
extern char lbl_80367B8C[];
extern char lbl_80367B90[];

/* .data */

SECTION(".data") u32 lbl_80293760[8] = {
    CMD_VALUE(0x2003, 0, lbl_80277190),
    CMD_VALUE(0x200F, 0, fn_800AA134),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_8014C774),
    END,
};

SECTION(".data") const void *lbl_80293780[27] = {
    lbl_80367B88, lbl_80367B88, lbl_80367B88, lbl_80367B88, lbl_80367B88, lbl_80367B88, lbl_80367B88,
    lbl_80367B88, lbl_80367B88, lbl_80367B88, lbl_80367B88, lbl_80367B88, lbl_80367B88, lbl_80367B88,
    lbl_80367B88, lbl_80367B88, lbl_80367B88, lbl_80367B88, lbl_80367B88, lbl_80367B88, lbl_80367B88,
    lbl_80367B88, lbl_80367B88, lbl_80367B88, lbl_80367B8C, lbl_80367B90, 0,
};

SECTION(".data") u32 lbl_802937EC[41] = {
    CMD_VALUE(0x2003, 0, lbl_80277255),
    CMD_VALUE(0x2102, 3, 266),
    CMD(0x1104, 0),
    CMD_VALUE(0x200F, 0, fn_800AA1CC),
    CMD_VALUE(0x200F, 0, fn_8014E014),
    CMD_VALUE(0x2102, 2, 266),
    CMD(0x1001, 0),
    CMD_VALUE(0x200F, 0, fn_8014DFE8),
    CMD(0x100A, 0),
    CMD_VALUE(0x2102, 3, 266),
    CMD(0x1104, 0),
    CMD_VALUE(0x2102, 0, 0),
    CMD_VALUE(0x200F, 0, fn_8014DF68),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_8011D4C8),
    CMD_VALUE(0x2102, 2, 266),
    CMD(0x1104, 0),
    CMD(0x100C, 0),
    CMD(0x1001, 99),
    CMD_VALUE(0x2102, 3, 266),
    CMD(0x1104, 0),
    CMD_VALUE(0x200F, 0, fn_800AA208),
    CMD_VALUE(0x200F, 0, fn_8014DEA8),
    CMD_VALUE(0x2102, 2, 266),
    CMD(0x1104, 0),
    END,
};

SECTION(".data") const void *lbl_80293890[31] = {
    0, 0, fn_80025614, fn_800255C4, fn_800251EC, fn_800255D4, fn_800255E8, fn_800255B8, fn_80025478,
    fn_80025440, fn_8002560C, fn_80025604, fn_80025068, fn_80024DE4, fn_80024D74, fn_80024D18,
    fn_80024B6C, fn_800255A8, fn_800255A0, fn_80025598, fn_8014E3A8, fn_800255D8, fn_80025590,
    fn_8014E3A0, fn_80023E38, fn_80025588, fn_80025580, fn_800255BC, fn_800255CC, fn_800255EC,
    fn_800255F4,
};

SECTION(".data") const void *lbl_8029390C[19] = {
    0, 0, fn_800254DC, fn_8014E3B0, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390,
    fn_80024364, fn_80024214, fn_8014E3C0, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_80293958[19] = {
    0, 0, fn_800254DC, fn_8014E3C8, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390,
    fn_80024364, fn_80024214, fn_8014E414, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_802939A4[19] = {
    0, 0, fn_800254DC, fn_80025518, fn_80025528, fn_800254B0, fn_8014E41C, fn_80025538, fn_80024390,
    fn_80024364, fn_8014E568, fn_8014E4C8, fn_80025548, fn_80025550, fn_8014E458, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};
