#include "data/data.h"

void fn_80031598(void);
void fn_80031748(void);
void fn_800317D4(void);
void fn_8003182C(void);
void fn_800318A8(void);
void fn_80031AEC(void);
void fn_80031B78(void);
void fn_80031D28(void);
void fn_80073BE4(void);
void fn_8008A578(void);
void fn_800A7EC4(void);
void fn_800A8400(void);
void fn_800A8478(void);
void fn_800AA1CC(void);
void fn_800AA208(void);
void fn_801055B0(void);
void fn_8012C9A0(void);
void fn_8018DB4C(void);
void fn_8018DC58(void);
void fn_801A2C30(void);
void fn_801A2CC0(void);
void fn_801A2D2C(void);
void fn_801A2E3C(void);
void fn_801A2E68(void);
void fn_801A2EA0(void);
void fn_801A2EEC(void);
void fn_801A2F54(void);
void fn_801A30B8(void);
void fn_801A30C0(void);
void fn_801A3164(void);
void fn_801A3190(void);
void fn_801A31C8(void);
void fn_801A32C0(void);
void fn_801A32F8(void);
void fn_801A3390(void);
void fn_801A3478(void);
void fn_801A3570(void);
void fn_801A3668(void);
void fn_801A36A0(void);
void fn_801A376C(void);
void fn_801A37A4(void);
void fn_801A3978(void);
void fn_801A3B08(void);
void fn_801A9FC8(void);
void fn_801A9FD0(void);
void fn_801A9FD8(void);
void fn_801A9FF0(void);
void fn_801A9FF8(void);
void fn_801AA000(void);
void fn_801AA034(void);
void fn_801AA03C(void);
void fn_801AA14C(void);
void fn_801AA178(void);
void fn_801AA1B0(void);
void fn_801AAD74(void);
void fn_801AADA4(void);
void fn_801AAE14(void);
void fn_801C7F60(void);
extern const char lbl_8027B436[];
extern const char lbl_8027B440[];
extern const char lbl_8027B888[];
extern const char lbl_8027B892[];
extern const char lbl_8027B89F[];
extern const char lbl_8027B8AB[];
extern const char lbl_8027B8BA[];
extern const char lbl_8027B8C9[];
extern const char lbl_8027B8DB[];
extern const char lbl_8027B8EA[];
extern const char lbl_8027B8FC[];
extern const char lbl_8027B906[];
extern const char lbl_8027B913[];
extern const char lbl_8027B91F[];
extern const char lbl_8027B92E[];
extern const char lbl_8027B93B[];
extern const char lbl_8027B94B[];
extern const char lbl_8027B957[];
extern const char lbl_8027B966[];
extern const char lbl_8027B974[];
extern const char lbl_8027B985[];
extern const char lbl_8027B98F[];
extern const char lbl_8027B99C[];
extern const char lbl_8027B9A7[];
extern const char lbl_8027B9B5[];
extern const char lbl_8027B9C0[];
extern const char lbl_8027B9CE[];
extern const char lbl_8027B9DA[];
extern const char lbl_8027B9E9[];
extern const char lbl_8027B9F6[];
extern const char lbl_8027BA06[];
extern const char lbl_8027BA17[];
extern const char lbl_8027BA2B[];
extern const char lbl_8027BA38[];
extern const char lbl_8027BA48[];
extern const char lbl_8027BA55[];
extern const char lbl_8027BA65[];
extern const char lbl_8027BA75[];
extern const char lbl_8027BA88[];
extern const char lbl_8027BA91[];
extern const char lbl_8027BA9D[];
extern const char lbl_8027BAA5[];
extern const char lbl_8027BAB0[];
extern const char lbl_8027BABC[];
extern const char lbl_8027BACB[];
extern const char lbl_8027BAD8[];
extern const char lbl_8027BAE8[];

/* .data */

SECTION(".data") u32 lbl_80297118[11] = {
    CMD_VALUE(0x2003, 0, lbl_8027B436),
    CMD_VALUE(0x200F, 0, fn_800318A8),
    CMD(0x100A, 0),
    CMD(0x1201, 99),
    CMD_VALUE(0x200F, 0, fn_80031598),
    CMD(0x100A, 0),
    CMD(0x1001, 99),
    END,
};

SECTION(".data") u32 lbl_80297144[11] = {
    CMD_VALUE(0x2003, 0, lbl_8027B440),
    CMD_VALUE(0x200F, 0, fn_80031748),
    CMD(0x100A, 0),
    CMD(0x1201, 99),
    CMD_VALUE(0x200F, 0, fn_80073BE4),
    CMD(0x100A, 0),
    CMD(0x1001, 99),
    END,
};

struct lbl_80297170_t {
    const void *f0;
    u8 f1[4];
    const void *f2;
    const void *f3;
};
SECTION(".data") struct lbl_80297170_t lbl_80297170[13] = {
    {fn_801A3B08, {1, 0, 0, 0}, fn_80031D28, fn_801A3978},
    {fn_801A3B08, {1, 0, 0, 0}, 0, fn_801A37A4},
    {fn_801A376C, {1, 0, 0, 0}, fn_80031B78, fn_801A36A0},
    {fn_801A3190, {1, 0, 0, 0}, fn_8003182C, fn_801A32F8},
    {fn_801A3668, {1, 0, 0, 0}, fn_80031AEC, fn_801A3570},
    {fn_801A3668, {1, 0, 0, 0}, fn_80031AEC, fn_801A3478},
    {fn_801A3668, {1, 0, 0, 0}, fn_80031AEC, fn_801A3390},
    {fn_801A3190, {1, 0, 0, 0}, fn_801A3164, fn_801A30C0},
    {fn_801A32C0, {1, 0, 0, 0}, fn_800317D4, fn_801A31C8},
    {fn_801A2EEC, {1, 0, 0, 0}, fn_801A2EA0, fn_801055B0},
    {fn_801A2E68, {1, 0, 0, 0}, fn_801A2E3C, fn_801A2D2C},
    {fn_801A2CC0, {1, 0, 0, 0}, 0, fn_801A2C30},
    {fn_801A30B8, {1, 0, 0, 0}, 0, fn_801A2F54},
};

SECTION(".data") u8 lbl_80297240[56] = {
    0, 1, 246, 255, 0, 2, 10, 1, 1, 2, 246, 255, 1, 0, 10, 1, 2, 0, 246, 255, 2, 1, 10, 1, 4, 5, 246,
    255, 4, 6, 10, 1, 5, 6, 246, 255, 5, 4, 10, 1, 6, 4, 246, 255, 6, 5, 10, 1, 255, 0, 0, 0, 0, 0, 0,
    0,
};

struct lbl_80297278_t {
    s32 f0;
    const void *f1;
};
SECTION(".data") struct lbl_80297278_t lbl_80297278[9] = {
    {63, fn_801AA03C},
    {65, fn_801AA034},
    {67, fn_801AA000},
    {68, fn_801A9FF8},
    {69, fn_801A9FF0},
    {70, fn_801A9FD8},
    {73, fn_801A9FD0},
    {74, fn_801A9FC8},
    {-1, 0},
};

struct lbl_802972C0_t {
    s16 f0[2];
    const void *f1;
    const void *f2;
};
SECTION(".data") struct lbl_802972C0_t lbl_802972C0[22] = {
    {{1, 58}, lbl_8027B888, lbl_8027B892},
    {{0, 58}, lbl_8027B89F, lbl_8027B8AB},
    {{0, 59}, lbl_8027B8BA, lbl_8027B8C9},
    {{0, 60}, lbl_8027B8DB, lbl_8027B8EA},
    {{0, 61}, lbl_8027B8FC, lbl_8027B906},
    {{0, 62}, lbl_8027B913, lbl_8027B91F},
    {{0, 63}, lbl_8027B92E, lbl_8027B93B},
    {{0, 65}, lbl_8027B94B, lbl_8027B957},
    {{0, 68}, lbl_8027B966, lbl_8027B974},
    {{0, 69}, lbl_8027B985, lbl_8027B98F},
    {{0, 70}, lbl_8027B99C, lbl_8027B9A7},
    {{0, 71}, lbl_8027B9B5, lbl_8027B9C0},
    {{1, 72}, lbl_8027B9CE, lbl_8027B9DA},
    {{0, 73}, lbl_8027B9E9, lbl_8027B9F6},
    {{0, 74}, lbl_8027BA06, lbl_8027BA17},
    {{0, 75}, lbl_8027BA2B, lbl_8027BA38},
    {{0, 78}, lbl_8027BA48, lbl_8027BA55},
    {{1, 76}, lbl_8027BA65, lbl_8027BA75},
    {{1, 77}, lbl_8027BA88, lbl_8027BA91},
    {{1, 78}, lbl_8027BA9D, lbl_8027BAA5},
    {{0, 78}, lbl_8027BAB0, lbl_8027BABC},
    {{0, 78}, lbl_8027BACB, lbl_8027BAD8},
};

SECTION(".data") u32 lbl_802973C8[69] = {
    CMD_VALUE(0x2003, 0, lbl_8027BAE8),
    CMD(0x100A, 0),
    CMD_VALUE(0x2010, 99, fn_8008A578),
    CMD_VALUE(0x2102, 3, 50),
    CMD(0x1104, 0),
    CMD(0x1001, 99),
    CMD_VALUE(0x200F, 0, fn_800AA1CC),
    CMD_VALUE(0x200F, 0, fn_800A8400),
    CMD_VALUE(0x200F, 0, fn_8018DB4C),
    CMD_VALUE(0x200F, 0, fn_801AAE14),
    CMD_VALUE(0x2004, 0, fn_801AA1B0),
    CMD_VALUE(0x201A, 0, fn_801AADA4),
    CMD_VALUE(0x200F, 0, fn_800A7EC4),
    CMD_VALUE(0x2102, 2, 50),
    CMD(0x1104, 0),
    CMD(0x1001, 0),
    CMD_VALUE(0x201A, 0, fn_801AAD74),
    CMD(0x100C, 3),
    CMD(0x1001, 1),
    CMD_VALUE(0x200F, 0, fn_801AA178),
    CMD_VALUE(0x200F, 0, fn_8012C9A0),
    CMD_VALUE(0x200F, 0, fn_801AA14C),
    CMD_VALUE(0x2102, 2, 50),
    CMD(0x1104, 0),
    CMD(0x100C, 0),
    CMD(0x1001, 2),
    CMD_VALUE(0x2102, 3, 50),
    CMD(0x1104, 0),
    CMD_VALUE(0x200F, 0, fn_801AA178),
    CMD_VALUE(0x200F, 0, fn_801C7F60),
    CMD_VALUE(0x200F, 0, fn_801AA14C),
    CMD_VALUE(0x2102, 2, 50),
    CMD(0x100C, 0),
    CMD(0x1001, 3),
    CMD_VALUE(0x2102, 3, 50),
    CMD(0x1104, 0),
    CMD_VALUE(0x200F, 0, fn_801AA1B0),
    CMD_VALUE(0x200F, 0, fn_800A8478),
    CMD_VALUE(0x200F, 0, fn_8018DC58),
    CMD_VALUE(0x200F, 0, fn_800AA208),
    CMD_VALUE(0x2102, 2, 50),
    END,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036AF88 = 2.0f;
SECTION(".sdata2") extern const f32 lbl_8036AF8C = 608.0f;
SECTION(".sdata2") extern const f32 lbl_8036AF90 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_8036AF94 = 448.0f;
