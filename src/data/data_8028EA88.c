#include "data/data.h"

void fn_80023E38(void);
void fn_80023E84(void);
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
void fn_80025540(void);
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
void fn_800255E0(void);
void fn_800255E8(void);
void fn_800255EC(void);
void fn_800255F4(void);
void fn_80025604(void);
void fn_8002560C(void);
void fn_80025614(void);
void fn_8002D398(void);
void fn_8002D39C(void);
void fn_80071B88(void);
void fn_80071BC0(void);
void fn_80071CE8(void);
void fn_800D7254(void);
void fn_800D7588(void);
void fn_80102F18(void);
void fn_80102F8C(void);
void fn_801030F0(void);
void fn_80103200(void);
void fn_8010329C(void);
void fn_80103748(void);
void fn_80103750(void);
void fn_80103760(void);
void fn_801037A0(void);
void fn_801037B0(void);
void fn_80103808(void);
void fn_80103818(void);
void fn_80103820(void);
void fn_80103918(void);
void fn_80103920(void);
void fn_80103928(void);
void fn_80103930(void);
void fn_80103938(void);
void fn_80103940(void);
void fn_80103950(void);
void fn_80103958(void);
void fn_80103968(void);
void fn_80103970(void);
void fn_80103980(void);
void fn_80103988(void);
void fn_80103998(void);
void fn_801039A0(void);
void fn_80103A5C(void);
void fn_80103A6C(void);
void fn_80103A74(void);
void fn_80103B20(void);
void fn_80103B30(void);
void fn_80103B38(void);
void fn_80103B8C(void);
void fn_80103B9C(void);
void fn_80103BA4(void);
void fn_80103C04(void);
void fn_80103C14(void);
void fn_80103C1C(void);
void fn_80103C7C(void);
void fn_80103C8C(void);
void fn_80103C94(void);
void fn_80103CF4(void);
void fn_80103D04(void);
void fn_80103D0C(void);
void fn_80103D64(void);
void fn_80103D74(void);
void fn_80103D7C(void);
void fn_80103DDC(void);
void fn_80103E30(void);
void fn_80103E38(void);
void fn_80103E48(void);
void fn_80103E50(void);
void fn_80103EA4(void);
void fn_80103FA4(void);
void fn_80103FF8(void);
void fn_80169714(void);
void fn_80169804(void);
void fn_801D322C(void);
extern const char lbl_802734ED[];
extern const char lbl_802734FC[];
extern const char lbl_80273511[];
extern const char lbl_80273748[];
extern const char lbl_8027374F[];
extern const char lbl_80273757[];
extern const char lbl_8027375D[];
extern const char lbl_80273765[];
extern const char lbl_8027376B[];
extern const char lbl_80273774[];
extern const char lbl_80273775[];
extern const char lbl_8027377D[];
extern char lbl_80367968[];
extern char lbl_80367970[];
extern char lbl_80367978[];
extern char lbl_80367988[];
extern char lbl_8036798C[];
extern char lbl_80367990[];
extern char lbl_80367998[];
extern char lbl_8036799C[];
extern char lbl_803679A0[];
extern char lbl_803679AC[];

/* .data */

SECTION(".data") const void *lbl_8028EA88[4] = {
    0, 0, fn_8002D39C, fn_80102F18,
};

SECTION(".data") const void *lbl_8028EA98[4] = {
    0, 0, fn_8002D39C, fn_80102F8C,
};

SECTION(".data") const void *lbl_8028EAA8[4] = {
    0, 0, fn_801030F0, fn_80103200,
};

SECTION(".data") const void *lbl_8028EAB8[4] = {
    0, 0, fn_8010329C, fn_8002D398,
};

SECTION(".data") const void *lbl_8028EAC8[4] = {
    0, 0, fn_800D7588, fn_800D7254,
};

SECTION(".data") const void *lbl_8028EAD8[4] = {
    lbl_80367968, lbl_80367970, lbl_80367978, 0,
};

SECTION(".data") u32 lbl_8028EAE8[10] = {
    CMD_VALUE(0x2003, 0, lbl_802734ED),
    CMD_VALUE(0x2102, 3, 200),
    CMD(0x1104, 0),
    CMD_VALUE(0x200F, 0, fn_80169804),
    CMD_VALUE(0x2103, 2, 200),
    END,
};

SECTION(".data") u32 lbl_8028EB10[16] = {
    CMD_VALUE(0x2003, 0, lbl_802734FC),
    CMD_VALUE(0x2102, 3, 200),
    CMD(0x1104, 0),
    CMD_VALUE(0x200F, 0, fn_80169804),
    CMD_VALUE(0x2103, 1, 0),
    CMD(0x1104, 0),
    CMD(0x100A, 4),
    CMD_VALUE(0x200F, 0, fn_80169714),
    CMD_VALUE(0x2103, 2, 200),
    END,
};

SECTION(".data") u32 lbl_8028EB50[11] = {
    CMD_VALUE(0x2003, 0, lbl_80273511),
    CMD_VALUE(0x2102, 3, 200),
    CMD(0x1104, 0),
    CMD_VALUE(0x200F, 0, fn_801D322C),
    CMD(0x1104, 0),
    CMD_VALUE(0x2103, 2, 200),
    END,
};

SECTION(".data") const void *lbl_8028EB7C[8] = {
    lbl_80367988, lbl_8036798C, lbl_80367990, lbl_80367998, lbl_8036799C, lbl_803679A0, lbl_803679AC,
    0,
};

SECTION(".data") const void *lbl_8028EB9C[21] = {
    0, 0, fn_800254DC, fn_80103750, fn_80025528, fn_800254B0, fn_800254EC, fn_80103748, fn_80024390,
    fn_80024364, fn_80071BC0, fn_80103760, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578, fn_80071B88, fn_80071CE8,
};

SECTION(".data") const void *lbl_8028EBF0[31] = {
    0, 0, fn_80025614, fn_800255C4, fn_800251EC, fn_800255D4, fn_800255E8, fn_800255B8, fn_80025478,
    fn_80025440, fn_8002560C, fn_80025604, fn_80025068, fn_80024DE4, fn_80024D74, fn_80024D18,
    fn_80024B6C, fn_800255A8, fn_800255A0, fn_80025598, fn_800255E0, fn_800255D8, fn_80025590,
    fn_80023E84, fn_80023E38, fn_80025588, fn_80025580, fn_800255BC, fn_800255CC, fn_800255EC,
    fn_800255F4,
};

SECTION(".data") const void *lbl_8028EC6C[19] = {
    0, 0, fn_800254DC, fn_801037A0, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390,
    fn_80024364, fn_80024214, fn_801037B0, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_8028ECB8[19] = {
    0, 0, fn_800254DC, fn_80103808, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80103818,
    fn_80024364, fn_80024214, fn_80103820, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_8028ED04[31] = {
    0, 0, fn_80025614, fn_800255C4, fn_800251EC, fn_800255D4, fn_800255E8, fn_800255B8, fn_80025478,
    fn_80025440, fn_8002560C, fn_80025604, fn_80025068, fn_80024DE4, fn_80024D74, fn_80024D18,
    fn_80024B6C, fn_800255A8, fn_80103918, fn_80025598, fn_80103920, fn_800255D8, fn_80103928,
    fn_80103930, fn_80103938, fn_80025588, fn_80025580, fn_800255BC, fn_800255CC, fn_800255EC,
    fn_800255F4,
};

SECTION(".data") const void *lbl_8028ED80[21] = {
    0, 0, fn_800254DC, fn_80103940, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390,
    fn_80024364, fn_80071BC0, fn_80103950, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578, fn_80071B88, fn_80071CE8,
};

SECTION(".data") const void *lbl_8028EDD4[21] = {
    0, 0, fn_800254DC, fn_80103958, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390,
    fn_80024364, fn_80071BC0, fn_80103968, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578, fn_80071B88, fn_80071CE8,
};

SECTION(".data") const void *lbl_8028EE28[21] = {
    0, 0, fn_800254DC, fn_80103970, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390,
    fn_80024364, fn_80071BC0, fn_80103980, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578, fn_80071B88, fn_80071CE8,
};

SECTION(".data") const void *lbl_8028EE7C[19] = {
    0, 0, fn_800254DC, fn_80103988, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80103998,
    fn_80024364, fn_80024214, fn_801039A0, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_8028EEC8[19] = {
    0, 0, fn_800254DC, fn_80103A5C, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80103A6C,
    fn_80024364, fn_80024214, fn_80103A74, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_8028EF14[19] = {
    0, 0, fn_800254DC, fn_80103B20, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80103B30,
    fn_80024364, fn_80024214, fn_80103B38, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_8028EF60[19] = {
    0, 0, fn_800254DC, fn_80103B8C, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80103B9C,
    fn_80024364, fn_80024214, fn_80103BA4, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_8028EFAC[19] = {
    0, 0, fn_800254DC, fn_80103C04, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80103C14,
    fn_80024364, fn_80024214, fn_80103C1C, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_8028EFF8[19] = {
    0, 0, fn_800254DC, fn_80103C7C, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80103C8C,
    fn_80024364, fn_80024214, fn_80103C94, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_8028F044[19] = {
    0, 0, fn_800254DC, fn_80103CF4, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80103D04,
    fn_80024364, fn_80024214, fn_80103D0C, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_8028F090[19] = {
    0, 0, fn_800254DC, fn_80103D64, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80103D74,
    fn_80024364, fn_80024214, fn_80103D7C, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_8028F0DC[19] = {
    0, 0, fn_800254DC, fn_80025518, fn_80025528, fn_800254B0, fn_80103DDC, fn_80025538, fn_80024390,
    fn_80024364, fn_80024214, fn_80103E30, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_8028F128[19] = {
    0, 0, fn_800254DC, fn_80103E38, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390,
    fn_80024364, fn_80024214, fn_80103E48, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_8028F174[19] = {
    0, 0, fn_800254DC, fn_80025518, fn_80025528, fn_800254B0, fn_80103E50, fn_80025538, fn_80024390,
    fn_80024364, fn_80024214, fn_80025540, fn_80025548, fn_80025550, fn_80103EA4, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_8028F1C0[20] = {
    0, 0, fn_800254DC, fn_80025518, fn_80025528, fn_800254B0, fn_80103FA4, fn_80025538, fn_80024390,
    fn_80024364, fn_80024214, fn_80025540, fn_80025548, fn_80025550, fn_80103FF8, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578, 0,
};

SECTION(".data") const void *lbl_8028F210[16] = {
    lbl_80273748, lbl_8027374F, lbl_80273757, lbl_8027375D, lbl_80273765, lbl_8027376B, lbl_80273774,
    lbl_80273774, lbl_80273774, lbl_80273774, lbl_80273774, lbl_80273774, lbl_80273774, lbl_80273774,
    lbl_80273775, lbl_8027377D,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036A0D8 = 100.0f;
SECTION(".sdata2") extern const f64 lbl_8036A0E0 = 4503599627370496.0;
SECTION(".sdata2") extern const f32 lbl_8036A0E8 = 0.015625f;
SECTION(".sdata2") extern const f32 lbl_8036A0EC = 0.0f;

SECTION(".sdata2") extern const f32 lbl_8036A0F0[2] = {
    1.0f, 0.0f,
};

SECTION(".sdata2") extern const f32 lbl_8036A0F8 = 0.8f;
