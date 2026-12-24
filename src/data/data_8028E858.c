#include "data/data.h"

void fn_800BE2F4(void);
void fn_800BF604(void);
void fn_800BF69C(void);
void fn_800BFF30(void);
void fn_800C000C(void);
void fn_800FF178(void);
void fn_800FF2EC(void);
void fn_800FF36C(void);
void fn_800FF3C4(void);
void fn_800FF424(void);
void fn_800FF564(void);
void fn_800FF75C(void);
void fn_800FF948(void);
void fn_800FF9A8(void);
void fn_800FFA78(void);
extern const char lbl_8027326D[];
extern const char lbl_8027327F[];
extern const char lbl_8027328C[];

/* .data */

SECTION(".data") u32 lbl_8028E858[12] = {
    CMD_VALUE(0x2003, 0, lbl_8027326D),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_800FFA78),
    CMD_VALUE(0x200F, 0, fn_800FF9A8),
    CMD(0x1206, 0),
    CMD_VALUE(0x201A, 0, fn_800FF948),
    CMD(0x1001, 99),
    END,
};

SECTION(".data") u32 lbl_8028E888[33] = {
    CMD_VALUE(0x2003, 0, lbl_8027327F),
    CMD_VALUE(0x200F, 0, fn_800FF75C),
    CMD(0x1206, 0),
    CMD_VALUE(0x200F, 0, fn_800FF564),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_800FF424),
    CMD_VALUE(0x200F, 0, fn_800FF3C4),
    CMD(0x100A, 0),
    CMD_VALUE(0x201A, 0, fn_800FF36C),
    CMD_VALUE(0x200F, 0, fn_800FF2EC),
    CMD_VALUE(0x200F, 0, fn_800FF178),
    CMD_VALUE(0x2025, 0, lbl_8027328C),
    CMD_VALUE(0x2012, 0, fn_800BF69C),
    CMD_VALUE(0x2012, 0, fn_800BF604),
    CMD_VALUE(0x2012, 0, fn_800BFF30),
    CMD_VALUE(0x2012, 0, fn_800C000C),
    CMD_VALUE(0x2012, 0, fn_800BE2F4),
    CMD(0x100A, 0),
    END,
};

/* .sbss */
SECTION(".sdata") u8 lbl_80367798[0x8];
SECTION(".sdata") u32 lbl_803677A0;
SECTION(".sdata") u8 lbl_803677A4[0x8];
SECTION(".sdata") u32 lbl_803677AC;
SECTION(".sdata") u32 lbl_803677B0;
SECTION(".sdata") u32 lbl_803677B4;
SECTION(".sdata") u32 lbl_803677B8;
SECTION(".sdata") u32 lbl_803677BC;
SECTION(".sdata") u32 lbl_803677C0;
SECTION(".sdata") u32 lbl_803677C4;
SECTION(".sdata") u8 lbl_803677C8[0x8];
SECTION(".sdata") u32 lbl_803677D0;
SECTION(".sdata") u32 lbl_803677D4;
SECTION(".sdata") u32 lbl_803677D8;
SECTION(".sdata") u32 lbl_803677DC;
SECTION(".sdata") u32 lbl_803677E0;
SECTION(".sdata") u32 lbl_803677E4;
SECTION(".sdata") u32 lbl_803677E8;
SECTION(".sdata") u8 lbl_803677EC[0x8];
SECTION(".sdata") u32 lbl_803677F4;
SECTION(".sdata") u32 lbl_803677F8;
SECTION(".sdata") u8 lbl_803677FC;
SECTION(".sdata") u32 lbl_80367800;
SECTION(".sdata") u8 lbl_80367804;
SECTION(".sdata") u16 lbl_80367808;
SECTION(".sdata") u32 lbl_8036780C;
SECTION(".sdata") u8 lbl_80367810;
SECTION(".sdata") u32 lbl_80367814;
SECTION(".sdata") u8 lbl_80367818[0x8];
SECTION(".sdata") u32 lbl_80367820;
SECTION(".sdata") u32 lbl_80367824;
SECTION(".sdata") u32 lbl_80367828;
SECTION(".sdata") u32 lbl_8036782C;
SECTION(".sdata") u32 lbl_80367830;
SECTION(".sdata") u32 lbl_80367834;
SECTION(".sdata") u32 lbl_80367838;
SECTION(".sdata") u32 lbl_8036783C;
SECTION(".sdata") u8 lbl_80367840[0x8];
SECTION(".sdata") u32 lbl_80367848;
SECTION(".sdata") u32 lbl_8036784C;
SECTION(".sdata") u32 lbl_80367850;
SECTION(".sdata") u32 lbl_80367854;
SECTION(".sdata") u32 lbl_80367858;
SECTION(".sdata") u32 lbl_8036785C;
SECTION(".sdata") u32 lbl_80367860;
SECTION(".sdata") u32 lbl_80367864;
SECTION(".sdata") u32 lbl_80367868;
SECTION(".sdata") u32 lbl_8036786C;
SECTION(".sdata") u8 lbl_80367870[0x8];
SECTION(".sdata") u8 lbl_80367878;
SECTION(".sdata") u32 lbl_8036787C;
SECTION(".sdata") u32 lbl_80367880;
SECTION(".sdata") u32 lbl_80367884;
SECTION(".sdata") u32 lbl_80367888;
SECTION(".sdata") u8 lbl_8036788C;
SECTION(".sdata") u32 lbl_80367890;
SECTION(".sdata") u8 lbl_80367894;
SECTION(".sdata") u8 lbl_80367898[0x8];
SECTION(".sdata") u8 lbl_803678A0[0x8];
SECTION(".sdata") u32 lbl_803678A8;
SECTION(".sdata") u32 lbl_803678AC;
SECTION(".sdata") u8 lbl_803678B0[0x8];
SECTION(".sdata") u32 lbl_803678B8;
SECTION(".sdata") u8 lbl_803678BC;
SECTION(".sdata") u8 lbl_803678BD;
SECTION(".sdata") u8 lbl_803678BE;
SECTION(".sdata") u8 lbl_803678BF;
SECTION(".sdata") u8 lbl_803678C0[0x8];
SECTION(".sdata") u8 lbl_803678C8[0x8];
SECTION(".sdata") u32 lbl_803678D0;
SECTION(".sdata") u8 lbl_803678D4[0x8];
SECTION(".sdata") u32 lbl_803678DC;
SECTION(".sdata") u8 lbl_803678E0[0x8];
SECTION(".sdata") u32 lbl_803678E8;
SECTION(".sdata") u32 lbl_803678EC;
SECTION(".sdata") u8 lbl_803678F0;
SECTION(".sdata") u32 lbl_803678F4;
SECTION(".sdata") u8 lbl_803678F8[0x8];
SECTION(".sdata") u32 lbl_80367900;
SECTION(".sdata") u32 lbl_80367904;
SECTION(".sdata") u8 lbl_80367908[0x8];
SECTION(".sdata") u32 lbl_80367910;
SECTION(".sdata") u8 lbl_80367914;
SECTION(".sdata") u8 lbl_80367918[0x8];
