#include "data/data.h"

void fn_80015D54(void);
void fn_80023E38(void);
void fn_80023E84(void);
void fn_80024214(void);
void fn_80024364(void);
void fn_80024390(void);
void fn_800246E0(void);
void fn_80024728(void);
void fn_80024734(void);
void fn_80024768(void);
void fn_80024B6C(void);
void fn_80024D18(void);
void fn_80024D74(void);
void fn_80024DE4(void);
void fn_80025068(void);
void fn_800251EC(void);
void fn_80025338(void);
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
void fn_80025FA4(void);
void fn_80025FC8(void);
void fn_80025FF0(void);
void fn_80026054(void);
void fn_8002609C(void);
void fn_80026130(void);
void fn_800263A0(void);
void fn_80026570(void);
void fn_8002666C(void);
void fn_80026678(void);
void fn_800266E4(void);
void fn_80026724(void);
void fn_800267A0(void);
void fn_800267F8(void);
void fn_80026850(void);
void fn_800268A8(void);
void fn_80026994(void);
void fn_800269C0(void);
void fn_80026A54(void);
void fn_80026A80(void);
void fn_80026AF4(void);
void fn_80026BD0(void);
void fn_80026D24(void);
void fn_80026E2C(void);
void fn_80026E88(void);
void fn_80026F08(void);
void fn_80026F5C(void);
void fn_80026FA0(void);
void fn_800285EC(void);
void fn_8002863C(void);
void fn_80028674(void);
void fn_80028694(void);
void fn_800286C8(void);
void fn_80028724(void);
void fn_80028794(void);
void fn_800287E4(void);
void fn_80028824(void);
void fn_800288E4(void);
void fn_8002D44C(void);
void fn_8002D46C(void);
void fn_800BE2F4(void);
void fn_800BF604(void);
void fn_800BFF30(void);
void fn_800C000C(void);
void fn_800D540C(void);
extern const char lbl_80268D98[];
extern const char lbl_80268D9F[];
extern const char lbl_80268F0E[];
extern const char lbl_80268F18[];
extern const char lbl_80268F22[];
extern const char lbl_80268F32[];
extern const char lbl_80268F3B[];
extern const char lbl_80268F46[];
extern const char lbl_80268F53[];
extern const char lbl_80268F5E[];
extern const char lbl_80268F6A[];
extern const char lbl_80268F74[];

/* .data */

SECTION(".data") u32 lbl_80284548[16] = {
    CMD_VALUE(0x2003, 0, lbl_80268D98),
    CMD_VALUE(0x2004, 0, fn_80024734),
    CMD_VALUE(0x2005, 0, fn_80025338),
    CMD(0x100B, 0),
    CMD_VALUE(0x200F, 0, fn_80024728),
    CMD_VALUE(0x201A, 0, fn_80024768),
    CMD(0x1023, 0),
    CMD_VALUE(0x200F, 0, fn_800246E0),
    CMD(0x100B, 0),
    END,
};

SECTION(".data") u32 lbl_80284588[5] = {
    CMD_VALUE(0x2003, 0, lbl_80268D9F),
    CMD(0x1006, 0),
    CMD(0x100B, 0),
    END,
};

SECTION(".data") const void *lbl_8028459C[19] = {
    0, 0, fn_800254DC, fn_80025518, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390,
    fn_80024364, fn_80024214, fn_80025540, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578,
};

SECTION(".data") const void *lbl_802845E8[32] = {
    0, 0, fn_80025614, fn_800255C4, fn_800251EC, fn_800255D4, fn_800255E8, fn_800255B8, fn_80025478,
    fn_80025440, fn_8002560C, fn_80025604, fn_80025068, fn_80024DE4, fn_80024D74, fn_80024D18,
    fn_80024B6C, fn_800255A8, fn_800255A0, fn_80025598, fn_800255E0, fn_800255D8, fn_80025590,
    fn_80023E84, fn_80023E38, fn_80025588, fn_80025580, fn_800255BC, fn_800255CC, fn_800255EC,
    fn_800255F4, 0,
};

SECTION(".data") u32 lbl_80284668[88] = {
    CMD_VALUE(0x2003, 0, lbl_80268F0E),
    CMD_VALUE(0x200F, 0, fn_80028794),
    CMD_VALUE(0x2102, 3, 266),
    CMD(0x1104, 0),
    CMD_VALUE(0x200F, 0, fn_80028824),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_8002D44C),
    CMD_VALUE(0x200F, 0, fn_80028694),
    CMD_VALUE(0x2102, 2, 266),
    CMD_VALUE(0x201A, 0, fn_800D540C),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80028674),
    CMD_VALUE(0x200F, 0, fn_800286C8),
    CMD_VALUE(0x200F, 0, fn_8002D46C),
    CMD_VALUE(0x200F, 0, fn_80028724),
    CMD_VALUE(0x200F, 0, fn_800287E4),
    CMD_VALUE(0x200F, 0, fn_80015D54),
    CMD_VALUE(0x2102, 2, 266),
    CMD(0x1001, 99),
    END,
    CMD_VALUE(0x2003, 0, lbl_80268F18),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80026FA0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80026F5C),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80026F08),
    END,
    CMD_VALUE(0x2003, 0, lbl_80268F22),
    CMD_VALUE(0x200F, 0, fn_80026E88),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80026E2C),
    CMD(0x100A, 0),
    END,
    CMD_VALUE(0x200F, 0, fn_80026850),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_800267F8),
    END,
    CMD_VALUE(0x2003, 0, lbl_80268F32),
    CMD_VALUE(0x200F, 0, fn_800267A0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80026130),
    CMD_VALUE(0x2012, 0, fn_8002609C),
    CMD_VALUE(0x2012, 0, fn_80026AF4),
    CMD_VALUE(0x2012, 0, fn_80026BD0),
    END,
    CMD_VALUE(0x2003, 0, lbl_80268F3B),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80026724),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_800266E4),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80026678),
    END,
};

SECTION(".data") u32 lbl_802847C8[9] = {
    CMD_VALUE(0x2003, 0, lbl_80268F46),
    CMD_VALUE(0x200F, 0, fn_8002666C),
    CMD(0x1001, 0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80026570),
    END,
};

SECTION(".data") u32 lbl_802847EC[60] = {
    CMD_VALUE(0x2003, 0, lbl_80268F53),
    CMD_VALUE(0x200F, 0, fn_8002666C),
    CMD(0x1001, 0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_800263A0),
    END,
    CMD_VALUE(0x2003, 0, lbl_80268F5E),
    CMD_VALUE(0x200F, 0, fn_8002863C),
    CMD_VALUE(0x200F, 0, fn_800285EC),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80026130),
    CMD_VALUE(0x2012, 0, fn_8002609C),
    CMD(0x100C, 3),
    CMD(0x1001, 3),
    CMD_VALUE(0x2012, 0, fn_80026AF4),
    CMD_VALUE(0x2012, 0, fn_80026BD0),
    CMD_VALUE(0x2012, 0, fn_80026D24),
    CMD_VALUE(0x2011, 1, fn_80026A80),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80026A54),
    CMD(0x1001, 1),
    CMD_VALUE(0x2011, 2, fn_800269C0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80026994),
    CMD(0x1001, 2),
    CMD_VALUE(0x2012, 0, fn_800268A8),
    END,
    CMD_VALUE(0x2003, 0, lbl_80268F6A),
    CMD_VALUE(0x200F, 0, fn_8002863C),
    CMD_VALUE(0x200F, 0, fn_800285EC),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80026130),
    CMD_VALUE(0x2012, 0, fn_80026AF4),
    CMD_VALUE(0x2012, 0, fn_80026BD0),
    CMD_VALUE(0x200F, 0, fn_80026054),
    CMD(0x100A, 0),
    END,
};

SECTION(".data") u32 lbl_802848DC[24] = {
    CMD_VALUE(0x2003, 0, lbl_80268F74),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80025FF0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80025FC8),
    CMD_VALUE(0x2012, 0, fn_800268A8),
    CMD_VALUE(0x200F, 0, fn_80025FA4),
    CMD_VALUE(0x2012, 0, fn_800BF604),
    CMD_VALUE(0x2012, 0, fn_800BFF30),
    CMD_VALUE(0x2012, 0, fn_800C000C),
    CMD_VALUE(0x2012, 0, fn_800BE2F4),
    CMD_VALUE(0x200F, 0, fn_800288E4),
    CMD(0x100A, 0),
    END,
};

/* .sdata2 */
SECTION(".sdata2") extern const s32 lbl_80368D90 = 255;
SECTION(".sdata2") extern const s32 lbl_80368D94 = 64;
SECTION(".sdata2") extern const s32 lbl_80368D98 = 255;
SECTION(".sdata2") extern const s32 lbl_80368D9C = 64;

SECTION(".sdata2") extern const u8 lbl_80368DA0[4] = {
    200, 0, 0, 255,
};

SECTION(".sdata2") extern const u8 lbl_80368DA4[4] = {
    200, 0, 0, 255,
};

SECTION(".sdata2") extern const f32 lbl_80368DA8 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_80368DAC = 0.0f;
