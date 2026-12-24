#pragma readonly_strings on
#pragma pool_strings on
#pragma pool_data off
#include <dolphin/types.h>
#include "game/version.h"

#define MESSAGE_LINE_HEIGHT BY_VERSION(0x18, 0x14)
#include "game/record/sheet_image_header.h"
#include "game/record/pad_record.h"
#include "game/record/message_box.h"
#include "game/record/save_slot_row.h"
#include "game/record/file_menu_state.h"
#include "game/record/card_save_block.h"
#include "game/record/file_menu_wait_node.h"
#include "game/record/file_menu_mess_win_node.h"
#include "game/record/file_menu_node.h"
#include "game/record/file_menu_wheel.h"
#include "game/record/file_menu_curtain.h"
#include "game/record/file_menu_cursor.h"
#include "game/record/file_menu_button.h"
#include "game/system_data_record.h"

#include "game/ownernames.h"
#include "game/gamestrings.h"
#include "game/rankletters.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern void sprintf(void*, ...);
extern void textureNameBuild(void*, void*, void*);
extern void strcat(void*, void*);
extern void* fn_8000CAA0(void*, void*);
extern void* MemAlloc(u32, void*, u32);
extern void fn_800C4588(void*);
extern void fn_8000C188(void*);
extern void fn_8005C8B4(void*);
extern u8 fn_8005BB2C(void*);
extern void fn_80162054(void);
extern u32 fn_8005C6A0(void*);
extern void fn_801E21EC(u8**, u32);
extern void fn_801DDDE8(s32, void*);
extern void fn_801E00EC(void*, void*);
extern u32 fn_801DE370(PadRecord*);
extern void fn_801E323C(void**, void*);
extern void fn_801E3118(void**, void*, u32);
extern void fn_801E2594(void*);
extern void fn_801E2014(void*, s32, void*);
extern void fn_801E1498(void*, u32, u32, u32, void*);
extern void fn_801E1440(void*, s32, s32);
extern void fn_801E1018(u8**, u32, void*);
extern void fn_801E0B48(void*, u32, u32, void*);
extern void fn_801E080C(u8**);
extern void fn_801DF5D8(void*, void*);
extern u32 fn_801DE3D0(void*);
extern void fn_801DE3C4(MessageBox*);
extern void fn_801DE3BC(MessageBox*, s32);
extern void fn_801DE378(MessageBox*);
extern u32 fn_801DE368(CardSaveBlock*);
extern u32 fn_801DE360(SystemData*);
extern u32 fn_801DE358(SystemData*);
extern u32 fn_801DE350(CardSaveBlock*);
extern void fn_801DE0EC(s32*, void*);
extern void fn_801DDBA8(MessageBox*, void*, u8, u8, s32);
extern void fn_801DC150(u32, u8, u8, u32, u32, u8, FileMenuNode*);
extern void* fn_801DC10C(void*);
extern void* fn_801DC0CC(void);
extern void* fn_801DC070(void*);
extern s32 fn_801DBFF8(void);
extern void fn_801DBEA8(void*, u16);
extern void fn_801DBD84(FileMenuNode*);
extern void fn_801D8E18(FileMenuCursor*, s16, s16, u8, u8);
extern void fn_801D8E08(void*);
extern void fn_801D8D78(FileMenuCursor*, s16, s16, u8, u8);
extern void fn_801D8D68(FileMenuButton*);
extern void fn_801D8D58(SaveSlotRow*);
extern void fn_801D8C64(FileMenuButton*, s16, u16);
extern void fn_801D8C0C(SaveSlotRow*, s32);
extern u8 fn_801D8840(SaveSlotRow*);
extern void fn_801D88B8(SaveSlotRow* row, void*, u8);
extern void fn_801D88B0(void*, u8);
extern void fn_801D8894(FileMenuWheel*);
extern void fn_801D888C(FileMenuCurtain*, s16);
extern void fn_801D8854(SaveSlotRow*, void*);
extern u8 lbl_803682EC;
extern s32 lbl_803682E8;
extern void fn_8014D2B0(void*, s32);
extern void fn_80006160(s32);
extern void fn_80006220(s32);
extern void fn_800E99E4(void*);
extern s32 fn_800EB774(void);
extern u32 fn_800D3590(void*);
extern void fn_801DCD3C(MessageBox*);
extern void fn_801DC588(MessageBox* self);
extern void fn_801DB5B4(void*, void*);
extern void fn_801D9FA4(SaveSlotRow* self);
extern void fn_80007370(float, float, float);
extern s32 CARDProbeEx(s32, u32*, u32*);
extern f64 sin(f32);
extern void fn_8007CB3C(void*, u8);
extern void fn_8015A2D8(s32, s32, s32, s32, u8, u16);
extern void fn_8007CFD8(void*, f32, f32, f32, f32);
extern void fn_801E3A60(void*, u32*, u32*, u32*);
extern void* fn_801E2324(u8**, u32);
extern void* fn_801E09B4(void*);
extern void fn_800077D8(f32, f32, f32, f32);
extern u32 lbl_803674F4;
extern void fn_80009B80(u8);
extern void fn_8008AB7C(s32, s32, s32, s32, s32, s32, s32);
extern void fn_8008BF68(s32, s32, s32);
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"
#include "game/unit_record.h"
#include "game/game_data_record.h"
extern u32 lbl_803682E0;
extern void fn_801DE338(u32*);

extern s32 fn_801E3620(SystemData*);

extern void fn_80145828(void);
extern void fn_8008A290(s32, s32);
extern void fn_801D8E80(FileMenuNode*);
extern void* lbl_803682E4;
extern void fn_80161F7C(void);
extern void fn_801457B4(void);
extern void fn_8006EEFC(void*, void*);
extern void fn_8000C60C(void*);
extern void fn_8006EDA0(void*);
extern void** fn_8006EDD8(void*, u32);
extern f32 fn_800067BC(s32, f32, f32, f32, f32);
extern void strcpy(void*, void*);
extern void fn_801475FC(void*, s32);
extern void* fn_8000E0E4(void*);
extern void memset(void*, s32, u32);
extern void memcpy(void*, void*, u32);
extern s32 fn_80010B78(void*, f32, s32);
extern void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const void*, ...);
extern void fn_80009C0C(float);
extern void fn_8000A248(void);
extern void fn_8000A258(void);
extern void fn_80009F90(void*, u32, u32);
extern void fn_8000A174(u32, u32);
extern void fn_80009D74(float, float, float, float);
extern void fn_80009B8C(u8);
extern void fn_800075D8(void);
extern void fn_80007898(u32);
extern s32 fn_80007884(void);
extern void fn_80007870(float);
extern void fn_80007838(float, float, float, float);
extern void fn_80007818(float, float, float, float);
extern void fn_800076AC(u8, u8, u8, u8);
extern void* fn_80059208(void*, void*);
extern u8* fn_8018D900(s32);
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
extern void fn_8000BF00(void*);
}

extern u32 lbl_80367240;
extern GameData lbl_80330708;
extern SystemData lbl_80331FB8;
extern u8 lbl_803682F0;
extern u8 lbl_80367110[8];

extern "C" {

u32 fn_801E33F4(SystemData* systemData);

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

extern u32 fn_801E33F4(SystemData* systemData);

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on

void fn_801DE274(void);
void fn_801DC1F0(void* fileMenuMessWinNode);
void fn_801DC1C8(FileMenuMessWinNode* fileMenuMessWin);
void fn_801D3C88(FileMenuNode* fileMenu);
void fn_801DDE44(FileMenuWaitNode* fileMenuWait);
void fn_801DE2FC(void* node);
void fn_801D3BD0(FileMenuNode* fileMenu);
void fn_801D3D3C(u8* selfRaw);
void fn_801DC454(FileMenuMessWinNode* self);
extern "C" void fn_800AA1CC(void);
extern "C" void fn_800AA208(void);
extern "C" void fn_800A7C94(void*);

struct MenuWash {
    u32 rgba;
};
static const MenuWash lbl_8036B620 = {0x21170DCD};
static const MenuWash lbl_8036B624 = {0x191E28CD};

struct ChapterWindow {
    s32 chapter;
    void* name;
    void* art;
};

ChapterWindow lbl_80299A78[40] = {
    {1, (void*)"chap1.cms", 0},
    {2, (void*)"chap2.cms", 0},
    {3, (void*)"chap3.cms", 0},
    {4, (void*)"chap4.cms", 0},
    {5, (void*)"chap5.cms", 0},
    {6, (void*)"chap6.cms", 0},
    {7, (void*)"chap7.cms", 0},
    {8, (void*)"chap8.cms", 0},
    {9, (void*)"chap9.cms", 0},
    {10, (void*)"chap10.cms", 0},
    {11, (void*)"chap11.cms", 0},
    {12, (void*)"chap12.cms", 0},
    {13, (void*)"chap13.cms", 0},
    {14, (void*)"chap14.cms", 0},
    {15, (void*)"chap15.cms", 0},
    {16, (void*)"chap16.cms", 0},
    {17, (void*)"chap17.cms", 0},
    {18, (void*)"chap18.cms", 0},
    {19, (void*)"chap19.cms", 0},
    {20, (void*)"chap20.cms", 0},
    {21, (void*)"chap21.cms", 0},
    {22, (void*)"chap22.cms", 0},
    {23, (void*)"chap23.cms", 0},
    {24, (void*)"chap24.cms", 0},
    {25, (void*)"chap25.cms", 0},
    {26, (void*)"chap26.cms", 0},
    {27, (void*)"chap27.cms", 0},
    {28, (void*)"chap28.cms", 0},
    {29, (void*)"chap28.cms", 0},
    {30, (void*)"chap30.cms", 0},
    {31, (void*)"chap31.cms", 0},
    {99, (void*)"chap_nodata.cms", 0},
    {999, (void*)"chap_tut.cms", 0},
    {32, (void*)"chap_epi.cms", 0},
    {91, (void*)"chap_trial.cms", 0},
    {92, (void*)"chap_trial.cms", 0},
    {93, (void*)"chap_trial.cms", 0},
    {94, (void*)"chap_trial.cms", 0},
    {95, (void*)"chap_trial.cms", 0},
    {96, (void*)"chap_trial.cms", 0},
};

u32 lbl_80299C58[7] = {
    0x00002003,
    (u32)"E_LoadChapTex",
    0x0000201A,
    (u32)fn_801DE2FC,
    0x0000200F,
    (u32)fn_801DE274,
    0x00000000,
};

u32 lbl_80299C74[5] = {
    0x00002003,
    (u32)"E_FileMenuWait",
    0x0000201A,
    (u32)fn_801DDE44,
    0x00000000,
};

#pragma push
#pragma force_active off
static const char* s_fileMenuItemNames[] = {
    "FM_START", "FM_LOAD", "FM_CONTINUE", "FM_COPY", "FM_DELETE", "FM_SAVE", "FM_EXTRA", "FM_SOUNDROOM", "FM_EXTRAMAP", "FM_ILLUST", "FM_MOVIE", "FM_CONNECT"
};
#pragma pop

u32 lbl_80299C88[15] = {
    0x00002003,
    (u32)"E_FileMenuMessWin",
    0x54911001,
    0x00002004,
    (u32)fn_801DC1C8,
    0x0000100A,
    0x0000200F,
    (u32)fn_801DC454,
    0x0005100A,
    0x0000201A,
    (u32)fn_801DC1F0,
    0x0000200F,
    (u32)fn_801DC1C8,
    0x0005100A,
    0x00000000,
};

u32 lbl_80299CC4[23] = {
    0x00002003,
    (u32)"E_FileMenu",
    0x0000100A,
    0x00032102,
    0x00000001,
    0x0000200F,
    (u32)fn_800AA1CC,
    0x0001100A,
    0x00001104,
    0x00002004,
    (u32)fn_801D3BD0,
    0x0000200F,
    (u32)fn_801D3C88,
    0x0000200F,
    (u32)fn_801DBD84,
    0x0000200F,
    (u32)fn_800A7C94,
    0x0000201A,
    (u32)fn_801D3D3C,
    0x00001104,
    0x0000200F,
    (u32)fn_800AA208,
    0x00000000,
};

#pragma dont_inline on
void fn_801D3AE0(void* owner) {
    FileMenuNode* box = (FileMenuNode*)((u8*)fn_8000CAA0(lbl_80299CC4, owner));

    box->mode = 2;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801D3B14(void* owner) {
    if ((*(u32*)lbl_80367110 & 0x10) != 0 || (u8)fn_801E3620((SystemData*)((u8*)&lbl_80331FB8)) != 0) {
        FileMenuNode* box = (FileMenuNode*)((u8*)fn_8000CAA0(lbl_80299CC4, owner));

        box->mode = 1;
        lbl_803682E0 = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801D3B7C(void* owner) {
    FileMenuNode* box;

    lbl_80331FB8.magic = -1;
    lbl_80331FB8.version = -1;
    lbl_80331FB8.language = 1;
    box = (FileMenuNode*)((u8*)fn_8000CAA0(lbl_80299CC4, owner));
    box->mode = 0;
    lbl_803682E0 = 0;
}
#pragma dont_inline reset

struct MapPicSlot {
      u32 word0;
      u32 word1;
      u32 handle;
};

#pragma dont_inline off
static inline void mapPicSlotsRelease(void) {
    for (s32 i = 0; i < 0x28; i++) {
        MapPicSlot* pic = &((MapPicSlot*)lbl_80299A78)[i];
        if (pic->handle != 0) {
            fn_8006EDA0(&pic->handle);
        }
        pic->handle = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline off

void fn_801D3BD0(FileMenuNode* fileMenu) {
    FileMenuState* self = fileMenu->state;

    fn_8000BF00(lbl_80299C58);
    mapPicSlotsRelease();
    if (self->sheetsLoaded != 0) {
        fn_80161F7C();
    }
    if (self->runNode != 0) {
        fn_8000C60C(self->runNode);
    }
    if (self->sheet != 0) {
        fn_8006EDA0((u8*)&self->sheet);
    }
    fn_800C4588(self);
    fileMenu->state = 0;
    fn_801457B4();
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801D3C88(FileMenuNode* fileMenu) {
    FileMenuState* self;

    self = (FileMenuState*)((u8*)MemAlloc(0x544, (u8*)"", 0));
    *(u8**)&fileMenu->state = (u8*)self;
    self->runNode = 0;
    self->sheet = 0;
    self->sheetsLoaded = 0;
    self->mode = (u8)fileMenu->mode;
    fn_8006EEFC((u8*)&self->sheet, (u8*)"window/filemenu.cms");
    lbl_803682E4 = (void*)self->sheet;
    fn_80162054();
    self->sheetsLoaded = 1;
    fn_80145828();
    self->runNode = fn_80059208(fn_801D8E80, fileMenu);
    fn_8008A290(2, 0xfa);
}
#pragma dont_inline reset

typedef struct CardMenuRow {
    u8 _00[0x8];
    s16 action;
    u8 _0a[0x34 - 0xa];
} CardMenuRow;

enum GameMode {
    GAME_MODE_NORMAL = 0,
    GAME_MODE_HARD = 1,
    GAME_MODE_MANIAC = 2,
    GAME_MODE_EASY = 3
};

#pragma cplusplus off
#pragma dont_inline off

void fn_801D3D3C(u8* selfRaw) {
    u8* self = selfRaw;
    FileMenuState* state = ((FileMenuNode*)self)->state;
    s32 rank;
    s8 before;
    u8 moved;
    u32 hits;
    u32 held;
    u32* listAt;
    s32 i;
    s32 n;
    s32 count;
    s32 row;
    s32 rc;
    s32 kind;
    s32 mode;
    s32 empty;
    s32 keepRow;
    s16 toCol;
    s16 x;
    s16 toRow;
    s16 y;
    u32 slot;
    u32 list2[12];
    u32 list1[10];

    hits = (u32)fn_800D3590((void*)lbl_80367240);
    held = (u32)fn_801DE370((PadRecord*)lbl_80367240);
    if ((s8)lbl_803682EC == 0) {
        lbl_803682E8 = 1;
        lbl_803682EC = 1;
    }

    switch (state->step) {

    case 0:
        keepRow = state->buttonRow;
        fn_801DBD84((FileMenuNode*)self);
        state->buttonRow = (u8)keepRow;
        fn_801E2594(&lbl_803682F0);
        fn_801E3118((void**)&lbl_803682F0, self, state->mode == 1);
        state->step = 3;
        break;

    case 3:
        switch (fn_800EB774()) {
        case -1:
            state->step = 0;
            break;
        case -3:
            state->step = 5;
            break;
        case -0x41:
            state->step = 13;
            break;
        case -2:
            state->step = 14;
            break;
        case -6:
        case -0xd:
            state->step = 15;
            break;
        case -5:
            state->step = 24;
            break;
        case -4:
            state->step = 25;
            break;
        case -0x42:
            state->step = 30;
            break;
        case 0:
            if (state->mode != 1) {
                listAt = list2;
                n = 0;
                for (i = 0; i < 5; i++) {
                    if (fn_801DC10C((void*)i) != 0) {
                        *listAt = (u8)fn_801DE368((CardSaveBlock*)fn_801DC10C((void*)i));
                        n++;
                        listAt++;
                    }
                }
                list2[n] = 1;
                list2[(u32)(n + 1)] = 0x20;
                list2[(u32)(n + 2)] = 0x63;
                list2[(u32)(n + 3)] = -1;
                fn_801DE0EC((s32*)list2, self);
            } else {
                listAt = list1;
                n = 0;
                for (i = 0; i < 5; i++) {
                    if (fn_801DC10C((void*)i) != 0) {
                        *listAt = (u8)fn_801DE368((CardSaveBlock*)fn_801DC10C((void*)i));
                        n++;
                        listAt++;
                    }
                }
                if ((u8)fn_801DE3D0((u8*)&lbl_80330708) - 2 >= 1) {
                    list1[n] = (u8)fn_801DE3D0((u8*)&lbl_80330708) - 2;
                    n++;
                }
                if ((u8)fn_801DE3D0((u8*)&lbl_80330708) - 1 >= 1) {
                    list1[n] = (u8)fn_801DE3D0((u8*)&lbl_80330708) - 1;
                    n++;
                }
                list1[n] = (u8)fn_801DE3D0((u8*)&lbl_80330708);
                list1[(u32)(n + 1)] = 0x20;
                list1[(u32)(n + 2)] = 0x63;
                list1[(u32)(n + 3)] = -1;
                fn_801DE0EC((s32*)list1, self);
            }
            switch ((s32)state->mode) {
            case 0:
                state->step = 50;
                break;
            case 1:
                state->step = 600;
                break;
            case 2:
                state->mode = 0;
                if ((u8)fn_801E33F4((SystemData*)&lbl_80331FB8) != 0) {
                    state->step = 700;
                } else {
                    state->step = 50;
                }
                break;
            }
            break;
        case -0x40:
            state->step = 35;
            break;
        case -0x80:
            state->step = 40;
            break;
        default:
            state->step = 5;
            break;
        }
        break;

    case 5:
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        fn_801DDBA8(&state->box, (u8*)"FM_ERR_NOCARD", 0, 1, 0);
        state->step = 6;
        break;

    case 6:
        if (state->mode == 1) {
            state->step = 45;
            break;
        }
        sprintf(state->helpText, (const char*)((u8*)"#P027%s　#P028%s"),
                    fn_8000E0E4((u8*)"FM_remain"),
                    fn_8000E0E4((u8*)"FM_END"));
        state->step = 7;

    case 7:
        if ((hits & 0x100) != 0) {
            fn_801DE3C4(&state->box);
            state->step = 8;
            fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
            state->helpText[0] = 0;
            break;
        }
        if ((hits & 0x200) != 0) {
            fn_8008A290(3, 0xfa);
            if (state->mode != 1) {
                fn_80006220(0x1b);
            }
            fn_8000C188(self);
            fn_801E2594(&lbl_803682F0);
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
        }
        break;

    case 8:
        fn_801DC150((u32)((u8*)"FM_Q_START_NO_CARD"), 1, 1, 0,
                    (u32)"SFX_SYS_SELECT1", 0, (FileMenuNode*)self);
        state->step = 9;
        break;

    case 9:
        if (state->answer == 0) {
            state->step = 10;
            fn_801DDBA8(&state->box,
                        fn_8000E0E4((u8*)"FM_Q_SELECT_RANK"), 1, 0, 1);
            state->answer = 0;
            fn_801DE3BC(&state->box, state->answer);
            fn_801D8E18(&state->cursors[1], state->box.buttons[0],
                        state->box.buttons[1], 0, 1);
            break;
        }
        fn_8008A290(3, 0xfa);
        if (state->mode != 1) {
            fn_80006220(0x1b);
        }
        fn_8000C188(self);
        fn_801E2594(&lbl_803682F0);
        break;

    case 10: {
        u8 moved;
        rank = state->answer;
        moved = 0;
        if ((hits & 0x100) != 0) {
            fn_801475FC((u8*)"SFX_SYS_SELECT3", 0x64);
            state->rank = state->answer;
            state->step = 11;
            state->secondAnswer = 0;
            fn_801DE3C4(&state->box);
            fn_801D8E08(&state->cursors[1]);
            fn_801DDDE8(5, self);
            break;
        }
        if ((hits & 0x200) != 0) {
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
            fn_8008A290(3, 0xfa);
            if (state->mode != 1) {
                fn_80006220(0x1b);
            }
            fn_8000C188(self);
            fn_801E2594(&lbl_803682F0);
        }
        if ((held & 0x1000001) != 0) {
            state->answer = state->answer - 1;
            if (state->answer < 0) {
                state->answer = 0;
            }
            if (rank != state->answer) {
                moved = 1;
            }
        }
        if ((held & 0x2000002) != 0) {
            state->answer = state->answer + 1;
            if (state->answer > 2) {
                state->answer = 2;
            }
            if (rank != state->answer) {
                moved = 1;
            }
        }
        if (moved == 1) {
            fn_801475FC((u8*)"SFX_SYS_CURSOR_WINDOW_MOVE2", 0x64);
            switch (state->answer) {
            case 0:
                toCol = state->box.buttons[0];
                toRow = state->box.buttons[1];
                break;
            case 1:
                toCol = state->box.buttons[2];
                toRow = state->box.buttons[3];
                break;
            case 2:
                toCol = state->box.buttons[4];
                toRow = state->box.buttons[5];
                break;
            }
            fn_801D8D78(&state->cursors[1], toCol, toRow, 0, 1);
            fn_801DE3BC(&state->box, state->answer);
        }
        break;
    }

    case 11:
        empty = ((u8)fn_801DE360((SystemData*)&lbl_80331FB8) == 0);
        switch (state->rank) {
        case 0:
            kind = (u8)empty != 0 ? GAME_MODE_NORMAL : GAME_MODE_EASY;
            break;
        case 1:
            kind = (u8)empty ? 1 : 0;
            break;
        case 2:
            kind = (u8)empty != 0 ? GAME_MODE_MANIAC : GAME_MODE_HARD;
            break;
        }
        fn_801E1440(&lbl_803682F0, kind, state->secondAnswer != 0);
        fn_8008A290(3, 0xfa);
        if (state->mode != 1) {
            fn_80006220(0x1a);
        }
        fn_8000C188(self);
        fn_801E2594(&lbl_803682F0);
        break;

    case 13:
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        fn_801DDBA8(&state->box, (u8*)"FM_ERR_N8192", 0, 1, 0);
        state->step = 6;
        break;

    case 14:
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        fn_801DDBA8(&state->box, (u8*)"FM_ERR_WRONG", 0, 1, 0);
        state->step = 6;
        break;

    case 15:
        if (state->mode == 1) {
            fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
            fn_801DDBA8(&state->box, (u8*)"FM_ERR_BROKEN3", 0, 1, 0);
            state->step = 45;
            break;
        }
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        fn_801DC150((u32)((u8*)"FM_ERR_BROKEN"), 1, 1, 0,
                    (u32)((u8*)"SFX_SYS_SELECT1"), 1, (FileMenuNode*)self);
        state->step = 16;
        break;

    case 16:
        if (state->answer == 0) {
            fn_801DC150((u32)((u8*)"FM_Q_INIT_CARD"), 1, 1, 0,
                        (u32)"SFX_SYS_SELECT1", 0, (FileMenuNode*)self);
            state->step = 17;
            break;
        }
        state->step = 20;
        break;

    case 17:
        if (state->answer == 0) {
            fn_800E99E4(self);
            fn_801DDBA8(&state->box, (u8*)"FM_INITING_CARD", 0, 0, 0);
            state->step = 18;
            break;
        }
        state->step = 20;
        break;

    case 18:
        fn_801DE3C4(&state->box);
        state->step = 19;
        fn_801DDDE8(5, self);
        break;

    case 19:
        if (fn_800EB774() == 0) {
            fn_801DC150((u32)((u8*)"FM_INIT_CARD_END"), 0, 0, 0, 0, 0, (FileMenuNode*)self);
            state->step = 0;
            break;
        }
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        fn_801DDBA8(&state->box, (u8*)"FM_ERR_INIT_CARD", 0, 1, 0);
        state->step = 6;
        break;

    case 20:
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        fn_801DDBA8(&state->box, (u8*)"FM_ERR_BROKEN2", 0, 1, 0);
        state->step = 6;
        break;

    case 24:
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        fn_801DDBA8(&state->box, (u8*)"FM_ERR_IO", 0, 1, 0);
        state->step = 6;
        break;

    case 25:
        if (state->mode == 1) {
            state->step = 35;
            break;
        }
        fn_801DC150((u32)((u8*)"FM_ERR_NOFILE"), 1, 0, 0,
                    (u32)"SFX_SYS_SELECT1", 0, (FileMenuNode*)self);
        state->step = 26;
        break;

    case 26:
        if (state->answer == 0) {
            fn_801E323C((void**)&lbl_803682F0, self);
            fn_801DDBA8(&state->box, (u8*)"FM_CREATING", 0, 0, 0);
            state->step = 27;
            break;
        }
        state->step = 8;
        break;

    case 27:
        fn_801DE3C4(&state->box);
        state->step = 28;
        fn_801DDDE8(5, self);
        break;

    case 28:
        if (fn_800EB774() == 0) {
            fn_801DC150((u32)((u8*)"FM_CREATE_END"), 0, 0, 0, 0, 0, (FileMenuNode*)self);
            state->step = 0;
            break;
        }
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        if (fn_800EB774() == -5) {
            fn_801DDBA8(&state->box, (u8*)"FM_ERR_IO", 0, 1, 0);
        } else {
            fn_801DDBA8(&state->box, (u8*)"FM_ERR_CREATE", 0, 1, 0);
        }
        state->step = 6;
        break;

    case 30:
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        fn_801DF5D8(&lbl_803682F0, self);
        fn_801DDBA8(&state->box, (u8*)"FM_WRED_RPT", 0, 1, 0);
        state->step = 32;
        break;

    case 31:
        break;

    case 32:
        if ((hits & 0x100) != 0) {
            fn_801DE3C4(&state->box);
            state->step = 0;
            fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
            state->helpText[0] = 0;
        }
        break;

    case 35:
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        fn_801DDBA8(&state->box, (u8*)"FM_ERR_OTHERCARD", 0, 1, 0);
        state->step = 45;
        break;

    case 40:
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        fn_801DE378(&state->box);
        fn_801DDBA8(&state->box, (u8*)"FM_ERR_FATAL", 1, 1, 0);
        state->step = 6;
        break;

    case 45:
        if (state->mode == 1) {
            sprintf(state->helpText, (const char*)((u8*)"#P027%s　#P028%s"),
                        fn_8000E0E4((u8*)"FM_CHECK"),
                        fn_8000E0E4((u8*)"FM_END2"));
        } else {
            sprintf(state->helpText, (const char*)((u8*)"#P027%s　#P028%s"),
                        fn_8000E0E4((u8*)"FM_CHECK"),
                        fn_8000E0E4((u8*)"FM_END"));
        }
        state->step = 46;

    case 46:
        if ((hits & 0x100) != 0) {
            fn_801DE3C4(&state->box);
            state->step = 0;
            fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
            state->helpText[0] = 0;
            break;
        }
        if ((hits & 0x200) != 0) {
            fn_8008A290(3, 0xfa);
            if (state->mode != 1) {
                fn_80006220(0x1b);
            }
            fn_8000C188(self);
            fn_801E2594(&lbl_803682F0);
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
        }
        break;

    case 50:
        for (i = 0; i < 6; i++) {
            fn_801D8D68(&state->buttons[i]);
        }
        for (i = 0; i < 5; i++) {
            fn_801D8D58(&state->slots[i]);
        }
        state->buttonCount = 0;
        count = fn_801DBFF8();
        if (fn_801DC0CC() != 0) {
            row = (s8)state->buttonCount;
            fn_801D8C64(&state->buttons[row], row, 2);
            state->buttonCount = state->buttonCount + 1;
        }
        if (count >= 1) {
            row = (s8)state->buttonCount;
            fn_801D8C64(&state->buttons[row], row, 1);
            state->buttonCount = state->buttonCount + 1;
        }
        if (count >= 1 && count < 5) {
            row = (s8)state->buttonCount;
            fn_801D8C64(&state->buttons[row], row, 3);
            state->buttonCount = state->buttonCount + 1;
        }
        if (count >= 1) {
            row = (s8)state->buttonCount;
            fn_801D8C64(&state->buttons[row], row, 4);
            state->buttonCount = state->buttonCount + 1;
        }
        if (count != 5) {
            row = (s8)state->buttonCount;
            fn_801D8C64(&state->buttons[row], row, 0);
            state->buttonCount = state->buttonCount + 1;
        }
        if ((u8)fn_801E33F4((SystemData*)&lbl_80331FB8) != 0) {
            row = (s8)state->buttonCount;
            fn_801D8C64(&state->buttons[row], row, 6);
            state->buttonCount = state->buttonCount + 1;
        }
        if (state->buttonRow < 0 ||
            state->buttonRow >= state->buttonCount) {
            state->buttonRow = 0;
        }
        row = state->buttonRow;
        state->buttons[row].flags = state->buttons[row].flags | 2;
        state->step = 55;
        state->subStep = 0;
        fn_801DDDE8(0xf, self);
        break;

    case 55:
        row = state->buttonRow;
        fn_801D8E18(&state->cursors[0], state->buttons[row].x,
                    state->buttons[row].y, 1, 0);
        state->step = 60;

    case 60:
        if ((hits & 0x100) != 0) {
            state->step = 990;
            fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
            break;
        }
        if ((hits & 0x200) != 0) {
            state->step = 900;
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
            break;
        }
        if ((held & 0x8000008) != 0) {
            before = (u8)state->buttonRow;
            state->buttons[before].flags = state->buttons[before].flags & ~2;
            state->buttonRow = state->buttonRow - 1;
            if (state->buttonRow < 0) {
                state->buttonRow = state->buttonCount - 1;
            }
            state->buttons[state->buttonRow].flags = state->buttons[state->buttonRow].flags | 2;
            fn_801D8D78(&state->cursors[0],
                        state->buttons[state->buttonRow].x,
                        state->buttons[state->buttonRow].y, 1, 0);
            if (before != state->buttonRow) {
                fn_801475FC((u8*)"SFX_SYS_CURSOR_WINDOW_MOVE1", 0x64);
            }
        }
        if ((held & 0x4000004) != 0) {
            before = (u8)state->buttonRow;
            state->buttons[before].flags = state->buttons[before].flags & ~2;
            state->buttonRow = state->buttonRow + 1;
            if (state->buttonRow > state->buttonCount - 1) {
                state->buttonRow = 0;
            }
            state->buttons[state->buttonRow].flags = state->buttons[state->buttonRow].flags | 2;
            fn_801D8D78(&state->cursors[0],
                        state->buttons[state->buttonRow].x,
                        state->buttons[state->buttonRow].y, 1, 0);
            if (before != state->buttonRow) {
                fn_801475FC((u8*)"SFX_SYS_CURSOR_WINDOW_MOVE1", 0x64);
            }
        }
        break;

    case 100:
        fn_801DBEA8(state, 0);
        state->slotRow = -1;
        for (i = 0; i < 5; i++) {
            fn_801D8D58(&state->slots[i]);
            fn_801D8C0C(&state->slots[i], i);
        }
        for (i = 0; i < 5; i++) {
            fn_801D88B8(&state->slots[i], state, 0);
            if ((state->slots[i].flags & 4) == 0 && state->slotRow == -1) {
                state->slotRow = (u8)i;
            }
        }
        row = state->slotRow;
        state->slots[row].flags = state->slots[row].flags | 2;
        state->step = 105;
        fn_801DDDE8(0x14, self);
        break;

    case 105:
        row = state->slotRow;
        fn_801D8E18(&state->cursors[0], state->slots[row].x,
                    state->slots[row].y, 1, 0);
        fn_801D88B0(&state->curtain, 0);
        state->step = 106;

    case 106:
        if ((hits & 0x100) != 0) {
            if (fn_801DC0CC() != 0) {
                fn_801DC150((u32)((u8*)"FM_Q_INTR_DELETE"), 1, 1, 1,
                            (u32)"SFX_SYS_SELECT1", 0, (FileMenuNode*)self);
                state->step = 110;
                fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
                break;
            }
            state->step = 115;
            fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
            break;
        }
        if ((hits & 0x200) != 0) {
            state->step = 950;
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
            break;
        }
        if ((held & 0x8000008) != 0) {
            before = (u8)state->slotRow;
            state->slots[before].flags = state->slots[before].flags & ~2;
            do {
                state->slotRow = state->slotRow - 1;
                if (state->slotRow < 0) {
                    state->slotRow = 4;
                }
            } while ((state->slots[state->slotRow].flags & 4) != 0);
            state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
            fn_801D8D78(&state->cursors[0],
                        state->slots[state->slotRow].x,
                        state->slots[state->slotRow].y, 1, 0);
            if (before != state->slotRow) {
                fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
            }
        }
        if ((held & 0x4000004) != 0) {
            before = (u8)state->slotRow;
            state->slots[before].flags = state->slots[before].flags & ~2;
            do {
                state->slotRow = state->slotRow + 1;
                if (state->slotRow > 4) {
                    state->slotRow = 0;
                }
            } while ((state->slots[state->slotRow].flags & 4) != 0);
            state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
            fn_801D8D78(&state->cursors[0],
                        state->slots[state->slotRow].x,
                        state->slots[state->slotRow].y, 1, 0);
            if (before != state->slotRow) {
                fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
            }
        }
        break;

    case 110:
        if (state->answer == 0) {
            fn_801E00EC(&lbl_803682F0, self);
            state->step = 113;
            break;
        }
        state->step = 105;
        break;

    case 113:
        if (fn_800EB774() == 0) {
            state->step = 115;
            fn_801D8894(&state->wheel);
            break;
        }
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        fn_801DC150((u32)((u8*)"FM_ERR_DELETE_INTR"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
        state->step = 105;
        break;

    case 115:
        fn_801DDBA8(&state->box,
                    fn_8000E0E4((u8*)"FM_Q_SELECT_RANK"), 1, 0, 1);
        state->answer = 0;
        fn_801DE3BC(&state->box, state->answer);
        fn_801D8E18(&state->cursors[1], state->box.buttons[0],
                    state->box.buttons[1], 0, 1);
        fn_801D88B0(&state->curtain, 0x66);
        fn_801D888C(&state->curtain, -9);
        state->step = 116;

    case 116:
        before = (u8)state->answer;
        moved = 0;
        if ((hits & 0x100) != 0) {
            state->rank = state->answer;
            if ((u8)fn_801E33F4((SystemData*)&lbl_80331FB8) != 0) {
                fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
                state->step = 117;
            } else {
                fn_801475FC((u8*)"SFX_SYS_SELECT3", 0x64);
                state->step = 119;
                state->secondAnswer = 0;
            }
            fn_801DE3C4(&state->box);
            fn_801D8E08(&state->cursors[1]);
            fn_801DDDE8(5, self);
            break;
        }
        if ((hits & 0x200) != 0) {
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
            state->step = 105;
            fn_801DE3C4(&state->box);
            fn_801D8E08(&state->cursors[1]);
            fn_801DDDE8(5, self);
        }
        if ((held & 0x1000001) != 0) {
            state->answer = state->answer - 1;
            if (state->answer < 0) {
                state->answer = 0;
            }
            if (before != state->answer) {
                moved = 1;
            }
        }
        if ((held & 0x2000002) != 0) {
            state->answer = state->answer + 1;
            if (state->answer > 2) {
                state->answer = 2;
            }
            if (before != state->answer) {
                moved = 1;
            }
        }
        if (moved == 1) {
            fn_801475FC((u8*)"SFX_SYS_CURSOR_WINDOW_MOVE2", 0x64);
            switch (state->answer) {
            case 0:
                toCol = state->box.buttons[0];
                toRow = state->box.buttons[1];
                break;
            case 1:
                toCol = state->box.buttons[2];
                toRow = state->box.buttons[3];
                break;
            case 2:
                toCol = state->box.buttons[4];
                toRow = state->box.buttons[5];
                break;
            }
            fn_801D8D78(&state->cursors[1], toCol, toRow, 0, 1);
            fn_801DE3BC(&state->box, state->answer);
        }
        break;

    case 117:
        fn_801DDBA8(&state->box,
                    fn_8000E0E4((u8*)"FM_Q_SELECT_EXP"), 1, 0, 2);
        state->answer = 0;
        fn_801DE3BC(&state->box, state->answer);
        fn_801D8E18(&state->cursors[1], state->box.buttons[0],
                    state->box.buttons[1], 0, 1);
        state->step = 118;

    case 118: {
        u8 moved;
        rank = state->answer;
        moved = 0;
        if ((hits & 0x100) != 0) {
            fn_801475FC((u8*)"SFX_SYS_SELECT3", 0x64);
            state->step = 119;
            state->secondAnswer = state->answer;
            fn_801DE3C4(&state->box);
            fn_801D8E08(&state->cursors[1]);
            fn_801DDDE8(5, self);
            break;
        }
        if ((hits & 0x200) != 0) {
            if ((u8)fn_801E33F4((SystemData*)&lbl_80331FB8) != 0) {
                state->step = 115;
            } else {
                state->step = 105;
            }
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
            fn_801DE3C4(&state->box);
            fn_801D8E08(&state->cursors[1]);
            fn_801DDDE8(5, self);
        }
        if ((held & 0x1000001) != 0) {
            state->answer = state->answer - 1;
            if (state->answer < 0) {
                state->answer = 0;
            }
            if (rank != state->answer) {
                moved = 1;
            }
        }
        if ((held & 0x2000002) != 0) {
            state->answer = state->answer + 1;
            if (state->answer > 1) {
                state->answer = 1;
            }
            if (rank != state->answer) {
                moved = 1;
            }
        }
        if (moved == 1) {
            fn_801475FC((u8*)"SFX_SYS_CURSOR_WINDOW_MOVE2", 0x64);
            switch (state->answer) {
            case 0:
                toCol = state->box.buttons[0];
                toRow = state->box.buttons[1];
                break;
            case 1:
                toCol = state->box.buttons[2];
                toRow = state->box.buttons[3];
                break;
            case 2:
                toCol = state->box.buttons[4];
                toRow = state->box.buttons[5];
                break;
            }
            fn_801D8D78(&state->cursors[1], toCol, toRow, 0, 1);
            fn_801DE3BC(&state->box, state->answer);
        }
        break;
    }

    case 119:
        fn_801D88B0(&state->curtain, 0);
        empty = ((u8)fn_801DE360((SystemData*)&lbl_80331FB8) == 0);
        switch (state->rank) {
        case 0:
            mode = (u8)empty != 0 ? GAME_MODE_NORMAL : GAME_MODE_EASY;
            break;
        case 1:
            mode = (u8)empty ? 1 : 0;
            break;
        case 2:
            mode = (u8)empty != 0 ? GAME_MODE_MANIAC : GAME_MODE_HARD;
            break;
        }
        fn_801E1498(&lbl_803682F0, state->slotRow, mode,
                    state->secondAnswer != 0, self);
        fn_801DDBA8(&state->box, (u8*)"FM_SAVING", 0, 0, 0);
        state->step = 120;
        break;

    case 120:
        fn_801DE3C4(&state->box);
        state->step = 125;
        fn_801DDDE8(5, self);

    case 125:
        if (fn_800EB774() == 0) {
            fn_801E21EC((u8**)&lbl_803682F0, state->slotRow);
            state->step = 130;
            break;
        }
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        fn_801DC150((u32)((u8*)"FM_ERR_SAVE"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
        state->step = 105;
        break;

    case 130:
        if (fn_800EB774() == 0) {
            row = state->slotRow;
            fn_801D8854(&state->slots[row], (u8*)"SFX_SYS_SAVE_OK1");
            state->step = 135;
            fn_801DDDE8(100, self);
            break;
        }
        fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
        fn_801DC150((u32)((u8*)"FM_ERR_START"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
        state->step = 105;
        break;

    case 135:
        fn_8008A290(3, 0xfa);
        fn_80006220(0x1c);
        fn_80006160(state->slotRow);
        fn_8000C188(self);
        break;

    case 200:
        fn_801DBEA8(state, 1);
        state->slotRow = -1;
        for (i = 0; i < 5; i++) {
            fn_801D8D58(&state->slots[i]);
            fn_801D8C0C(&state->slots[i], i);
        }
        for (i = 0; i < 5; i++) {
            fn_801D88B8(&state->slots[i], state, 0);
            if ((state->slots[i].flags & 4) != 0) {
                if (state->slotRow == -1 ||
                    i == (s32)(u8)fn_801DE358((SystemData*)((u8*)&lbl_80331FB8))) {
                    state->slotRow = (s8)i;
                }
            }
        }
        state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
        state->step = 205;
        fn_801DDDE8(0x14, self);
        break;

    case 205:
        fn_801D8E18(&state->cursors[0], state->slots[state->slotRow].x, state->slots[state->slotRow].y, 1, 0);
        state->step = 206;

    case 206:
        if ((hits & 0x100) != 0) {
            if (fn_801DC0CC() != 0) {
                fn_801DC150((u32)((u8*)"FM_Q_INTR_DELETE"), 1, 1, 1,
                            (u32)((u8*)"SFX_SYS_SELECT3"), 0, (FileMenuNode*)self);
                state->step = 210;
                fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
            } else {
                state->step = 215;
                fn_801475FC((u8*)"SFX_SYS_SELECT3", 0x64);
            }
        } else if ((hits & 0x200) != 0) {
            state->step = 950;
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
        } else {
            if ((held & 0x8000008) != 0) {
                before = (u8)state->slotRow;
                state->slots[before].flags = state->slots[before].flags & ~2;
                do {
                    state->slotRow = state->slotRow - 1;
                    if (state->slotRow < 0) {
                        state->slotRow = 4;
                    }
                } while ((state->slots[state->slotRow].flags & 4) == 0);
                state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
                fn_801D8D78(&state->cursors[0],
                            state->slots[state->slotRow].x,
                            state->slots[state->slotRow].y, 1, 0);
                if (before != state->slotRow) {
                    fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
                }
            }
            if ((held & 0x4000004) != 0) {
                before = (u8)state->slotRow;
                state->slots[before].flags = state->slots[before].flags & ~2;
                do {
                    state->slotRow = state->slotRow + 1;
                    if (state->slotRow > 4) {
                        state->slotRow = 0;
                    }
                } while ((state->slots[state->slotRow].flags & 4) == 0);
                state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
                fn_801D8D78(&state->cursors[0],
                            state->slots[state->slotRow].x,
                            state->slots[state->slotRow].y, 1, 0);
                if (before != state->slotRow) {
                    fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
                }
            }
        }
        break;

    case 210:
        if (state->answer == 0) {
            fn_801E00EC(&lbl_803682F0, self);
            state->step = 213;
        } else {
            state->step = 205;
        }
        break;

    case 213:
        if (fn_800EB774() == 0) {
            state->step = 215;
            fn_801D8894(&state->wheel);
        } else {
            fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
            fn_801DC150((u32)((u8*)"FM_ERR_DELETE_INTR"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
            state->step = 205;
        }
        break;

    case 214:
        break;

    case 215:
        fn_801E21EC((u8**)&lbl_803682F0, (u32)state->slotRow);
        state->step = 220;
        fn_801DDDE8(0xa, self);
        break;

    case 220:
        if (fn_800EB774() == 0) {
            fn_8008A290(3, 250);
            fn_80006220(0x1c);
            fn_80006160(state->slotRow);
            fn_8000C188(self);
        } else {
            fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
            fn_801DC150((u32)((u8*)"FM_ERR_LOAD"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
            state->step = 205;
        }
        break;

    case 300:
        fn_801DBEA8(state, 2);
        state->slotRow = -1;
        for (i = 0; i < 5; i++) {
            fn_801D8D58(&state->slots[i]);
            fn_801D8C0C(&state->slots[i], i);
        }
        for (i = 0; i < 5; i++) {
            fn_801D88B8(&state->slots[i], state, 0);
            if ((state->slots[i].flags & 8) != 0 && state->slotRow == -1) {
                state->slotRow = (s8)i;
            }
        }
        state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
        state->step = 305;
        fn_801DDDE8(0x14, self);
        break;

    case 305:
        fn_801D8E18(&state->cursors[0], state->slots[state->slotRow].x, state->slots[state->slotRow].y, 1, 0);
        state->step = 306;

    case 306:
        if ((hits & 0x100) != 0) {
            state->step = 310;
            fn_801475FC((u8*)"SFX_SYS_SELECT3", 0x64);
        } else if ((hits & 0x200) != 0) {
            state->step = 950;
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
        }
        break;

    case 310:
        fn_801E080C((u8**)&lbl_803682F0);
        state->step = 315;
        fn_801DDDE8(0xa, self);
        break;

    case 315:
        if (fn_800EB774() == 0) {
            state->step = 320;
        } else {
            fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
            fn_801DC150((u32)((u8*)"FM_ERR_CONTINUE"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
            state->step = 305;
        }
        break;

    case 320:
        fn_801E00EC(&lbl_803682F0, self);
        state->step = 325;
        break;

    case 325:
        if (fn_800EB774() == 0) {
            fn_801D8894(&state->wheel);
            fn_8008A290(3, 250);
            fn_80006220(0x1d);
            fn_80006160(state->slotRow);
            fn_8000C188(self);
        } else {
            fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
            fn_801DC150((u32)((u8*)"FM_ERR_DELETE_INTR"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
            state->step = 305;
        }
        break;

    case 400:
        fn_801DBEA8(state, 3);
        state->slotRow = -1;
        for (i = 0; i < 5; i++) {
            fn_801D8D58(&state->slots[i]);
            fn_801D8C0C(&state->slots[i], i);
        }
        fn_801DDDE8(0x14, self);
        state->step = 403;

    case 403:
        for (i = 0; i < 5; i++) {
            fn_801D88B8(&state->slots[i], state, 0);
            if ((state->slots[i].flags & 4) != 0 && state->slotRow == -1) {
                state->slotRow = (s8)i;
            }
        }
        state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
        fn_801D8E08(&state->cursors[1]);
        state->step = 405;
        break;

    case 405:
        fn_801D8E18(&state->cursors[0], state->slots[state->slotRow].x, state->slots[state->slotRow].y, 1, 0);
        state->step = 406;

    case 406:
        if ((hits & 0x100) != 0) {
            state->targetSlot = -1;
            for (i = 0; i < 5; i++) {
                if (fn_801DC10C((void*)i) != 0) {
                    state->slots[i].flags = state->slots[i].flags | 4;
                } else if (state->targetSlot == -1) {
                    state->targetSlot = (s8)i;
                }
            }
            state->slots[state->targetSlot].flags = state->slots[state->targetSlot].flags | 2;
            fn_801D8E18(&state->cursors[1],
                        state->slots[state->targetSlot].x,
                        state->slots[state->targetSlot].y, 1, 0);
            state->step = 410;
            fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
        } else if ((hits & 0x200) != 0) {
            state->step = 950;
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
        } else {
            if ((held & 0x8000008) != 0) {
                before = (u8)state->slotRow;
                state->slots[before].flags = state->slots[before].flags & ~2;
                do {
                    state->slotRow = state->slotRow - 1;
                    if (state->slotRow < 0) {
                        state->slotRow = 4;
                    }
                } while ((state->slots[state->slotRow].flags & 4) == 0);
                state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
                fn_801D8D78(&state->cursors[0],
                            state->slots[state->slotRow].x,
                            state->slots[state->slotRow].y, 1, 0);
                if (before != state->slotRow) {
                    fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
                }
            }
            if ((held & 0x4000004) != 0) {
                before = (u8)state->slotRow;
                state->slots[before].flags = state->slots[before].flags & ~2;
                do {
                    state->slotRow = state->slotRow + 1;
                    if (state->slotRow > 4) {
                        state->slotRow = 0;
                    }
                } while ((state->slots[state->slotRow].flags & 4) == 0);
                state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
                fn_801D8D78(&state->cursors[0],
                            state->slots[state->slotRow].x,
                            state->slots[state->slotRow].y, 1, 0);
                if (before != state->slotRow) {
                    fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
                }
            }
        }
        break;

    case 410:
        if ((hits & 0x100) != 0) {
            state->step = 415;
            fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
        } else if ((hits & 0x200) != 0) {
            state->step = 403;
            fn_801D8E08(&state->cursors[1]);
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
        } else {
            if ((held & 0x8000008) != 0) {
                before = (u8)state->targetSlot;
                state->slots[before].flags = state->slots[before].flags & ~2;
                do {
                    state->targetSlot = state->targetSlot - 1;
                    if (state->targetSlot < 0) {
                        state->targetSlot = 4;
                    }
                } while ((state->slots[state->targetSlot].flags & 4) != 0);
                state->slots[state->targetSlot].flags = state->slots[state->targetSlot].flags | 2;
                fn_801D8D78(&state->cursors[1],
                            state->slots[state->targetSlot].x,
                            state->slots[state->targetSlot].y, 1, 0);
                if (before != state->targetSlot) {
                    fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
                }
            }
            if ((held & 0x4000004) != 0) {
                before = (u8)state->targetSlot;
                state->slots[before].flags = state->slots[before].flags & ~2;
                do {
                    state->targetSlot = state->targetSlot + 1;
                    if (state->targetSlot > 4) {
                        state->targetSlot = 0;
                    }
                } while ((state->slots[state->targetSlot].flags & 4) != 0);
                state->slots[state->targetSlot].flags = state->slots[state->targetSlot].flags | 2;
                fn_801D8D78(&state->cursors[1],
                            state->slots[state->targetSlot].x,
                            state->slots[state->targetSlot].y, 1, 0);
                if (before != state->targetSlot) {
                    fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
                }
            }
        }
        break;

    case 415:
        fn_801E0B48(&lbl_803682F0, (u32)state->slotRow,
                    (u32)state->targetSlot, self);
        fn_801DDBA8(&state->box, (u8*)"FM_COPYING", 0, 0, 0);
        state->step = 417;
        break;

    case 417:
        fn_801DE3C4(&state->box);
        state->step = 420;
        if (fn_800EB774() == 0) {
            fn_801D8854(&state->slots[state->targetSlot],
                        (u8*)"SFX_SYS_SAVE_OK1");
            fn_801DDDE8(0x64, self);
        } else {
            fn_801DDDE8(5, self);
        }
        break;

    case 420:
        if (fn_800EB774() == 0) {
            rc = fn_801DBFF8();
            if (rc >= 1 && rc < 5) {
                state->slotRow = -1;
                state->step = 403;
            } else {
                state->step = 950;
            }
        } else {
            fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
            fn_801DC150((u32)((u8*)"FM_ERR_COPY"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
            state->step = 403;
        }
        break;

    case 500:
        fn_801DBEA8(state, 4);
        state->slotRow = -1;
        for (i = 0; i < 5; i++) {
            fn_801D8D58(&state->slots[i]);
            fn_801D8C0C(&state->slots[i], i);
        }
        state->step = 503;
        fn_801DDDE8(0x14, self);

    case 503:
        for (i = 0; i < 5; i++) {
            fn_801D88B8(&state->slots[i], state, 0);
            if ((state->slots[i].flags & 4) != 0 && state->slotRow == -1) {
                state->slotRow = (s8)i;
            }
        }
        state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
        state->step = 505;
        break;

    case 504:
        break;

    case 505:
        fn_801D8E18(&state->cursors[0], state->slots[state->slotRow].x, state->slots[state->slotRow].y, 1, 0);
        state->step = 506;

    case 506:
        if ((hits & 0x100) != 0) {
            fn_801DC150((u32)((u8*)"FM_Q_SURE_DELETE"), 1, 1, 1,
                        (u32)"SFX_SYS_SELECT1", 0, (FileMenuNode*)self);
            state->step = 510;
            fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
        } else if ((hits & 0x200) != 0) {
            state->step = 950;
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
        } else {
            if ((held & 0x8000008) != 0) {
                before = (u8)state->slotRow;
                state->slots[before].flags = state->slots[before].flags & ~2;
                do {
                    state->slotRow = state->slotRow - 1;
                    if (state->slotRow < 0) {
                        state->slotRow = 4;
                    }
                } while ((state->slots[state->slotRow].flags & 4) == 0);
                state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
                fn_801D8D78(&state->cursors[0],
                            state->slots[state->slotRow].x,
                            state->slots[state->slotRow].y, 1, 0);
                if (before != state->slotRow) {
                    fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
                }
            }
            if ((held & 0x4000004) != 0) {
                before = (u8)state->slotRow;
                state->slots[before].flags = state->slots[before].flags & ~2;
                do {
                    state->slotRow = state->slotRow + 1;
                    if (state->slotRow > 4) {
                        state->slotRow = 0;
                    }
                } while ((state->slots[state->slotRow].flags & 4) == 0);
                state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
                fn_801D8D78(&state->cursors[0],
                            state->slots[state->slotRow].x,
                            state->slots[state->slotRow].y, 1, 0);
                if (before != state->slotRow) {
                    fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
                }
            }
        }
        break;

    case 510:
        if (state->answer == 0) {
            if (fn_801DC0CC() != 0) {
                slot = fn_801DE350((CardSaveBlock*)fn_801DC0CC());
            } else {
                slot = 0xff;
            }
            if (state->slotRow == (s32)(u8)slot) {
                state->step = 512;
            } else {
                state->step = 515;
            }
        } else {
            state->step = 503;
        }
        break;

    case 512:
        fn_801E00EC(&lbl_803682F0, self);
        state->step = 513;
        break;

    case 513:
        if (fn_800EB774() == 0) {
            state->step = 515;
            fn_801D8894(&state->wheel);
        } else {
            fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
            fn_801DC150((u32)((u8*)"FM_ERR_DELETE_INTR"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
            state->step = 503;
        }
        break;

    case 515:
        fn_801DDBA8(&state->box, (u8*)"FM_DELETING", 0, 0, 0);
        fn_801E1018((u8**)&lbl_803682F0, (u32)state->slotRow, self);
        state->step = 520;
        break;

    case 520:
        fn_801DE3C4(&state->box);
        state->step = 522;
        fn_801DDDE8(5, self);
        break;

    case 522:
        fn_801D8E08(&state->cursors[0]);
        state->step = 525;
        if (fn_800EB774() == 0) {
            fn_801D8854(&state->slots[state->slotRow],
                        (u8*)"SFX_SYS_SAVE_DELETE1");
            fn_801DDDE8(0x64, self);
        } else {
            fn_801DDDE8(5, self);
        }
        break;

    case 525:
        if (fn_800EB774() == 0) {
            rc = fn_801DBFF8();
            if (rc >= 1) {
                state->slotRow = -1;
                state->step = 503;
            } else {
                state->step = 950;
            }
        } else {
            fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
            fn_801DC150((u32)((u8*)"FM_ERR_DELETE"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
            rc = fn_801DBFF8();
            if (rc >= 1) {
                state->slotRow = -1;
                state->step = 503;
            } else {
                state->step = 950;
            }
        }
        break;

    case 530:
        if ((hits & 0x100) != 0) {
            fn_801DE3C4(&state->box);
            state->step = 503;
        }
        break;

    case 600:
        fn_801DBEA8(state, 5);
        state->slotRow = (u8)fn_801DE358((SystemData*)&lbl_80331FB8);
        for (i = 0; i < 5; i++) {
            fn_801D8D58(&state->slots[i]);
            fn_801D8C0C(&state->slots[i], i);
        }
        for (i = 0; i < 5; i++) {
            fn_801D88B8(&state->slots[i], state, 0);
        }
        state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
        state->step = 605;
        fn_801DDDE8(0x14, self);
        break;

    case 605:
        fn_801D8E18(&state->cursors[0],
                    state->slots[state->slotRow].x,
                    state->slots[state->slotRow].y, 1, 0);
        state->step = 606;

    case 606:
        if ((hits & 0x100) != 0) {
            fn_801DC150((u32)((u8*)"FM_Q_SURE_SAVE"), 1, 1, 1,
                        (u32)((u8*)"SFX_SYS_SELECT3"), 0, (FileMenuNode*)self);
            state->step = 610;
            fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
            break;
        }
        if ((hits & 0x200) != 0) {
            state->step = 650;
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
            break;
        }
        if ((held & 0x08000008) != 0) {
            before = (u8)state->slotRow;
            state->slots[before].flags = state->slots[before].flags & ~2;
            state->slotRow--;
            if (state->slotRow < 0) {
                state->slotRow = 4;
            }
            state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
            fn_801D8D78(&state->cursors[0],
                        state->slots[state->slotRow].x,
                        state->slots[state->slotRow].y, 1, 0);
            if (before != state->slotRow) {
                fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
            }
        }
        if ((held & 0x04000004) != 0) {
            before = (u8)state->slotRow;
            state->slots[before].flags = state->slots[before].flags & ~2;
            state->slotRow++;
            if (state->slotRow > 4) {
                state->slotRow = 0;
            }
            state->slots[state->slotRow].flags = state->slots[state->slotRow].flags | 2;
            fn_801D8D78(&state->cursors[0],
                        state->slots[state->slotRow].x,
                        state->slots[state->slotRow].y, 1, 0);
            if (before != state->slotRow) {
                fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
            }
        }
        break;

    case 610:
        if (state->answer == 0) {
            state->step = 615;
        } else {
            state->step = 605;
        }
        break;

    case 615:
        fn_801E2014((void*)&lbl_803682F0, state->slotRow, self);
        fn_801DDBA8(&state->box, (u8*)"FM_SAVING", 0, 0, 0);
        state->step = 616;
        break;

    case 616:
        switch (fn_800EB774()) {
        case 0:
            state->step = 617;
            break;
        case -0x40:
            fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
            fn_801DC150((u32)((u8*)"FM_ERR_OTHERCARD"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
            state->step = 605;
            break;
        default:
            fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
            fn_801DC150((u32)((u8*)"FM_ERR_SAVE"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
            state->step = 605;
            break;
        }
        break;

    case 617:
        state->step = 618;
        break;

    case 618:
        fn_801DE3C4(&state->box);
        state->step = 620;
        fn_801DDDE8(5, self);
        break;

    case 620:
        fn_801D8854(&state->slots[state->slotRow],
                    (u8*)"SFX_SYS_SAVE_OK1");
        state->step = 650;
        fn_801DDDE8(0x64, self);
        break;

    case 650:
        fn_8008A290(3, 0xfa);
        fn_801E2594((void*)&lbl_803682F0);
        fn_8000C188(self);
        break;

    case 700:
        for (i = 0; i < 6; i++) {
            fn_801D8D68(&state->buttons[i]);
        }
        for (i = 0; i < 5; i++) {
            fn_801D8D58(&state->slots[i]);
        }
        state->buttonCount = 0;
        for (i = 0; i < 5; i++) {
            if (fn_801DC070((void*)i) != 0) {
                n = (s8)state->buttonCount;
                fn_801D8C64(&state->buttons[n], n, 8);
                state->buttonCount++;
                break;
            }
        }
        if ((u8)fn_801E33F4((SystemData*)&lbl_80331FB8) != 0) {
            n = (s8)state->buttonCount;
            fn_801D8C64(&state->buttons[n], n, 9);
            state->buttonCount++;
            n = (s8)state->buttonCount;
            fn_801D8C64(&state->buttons[n], n, 7);
            state->buttonCount++;
            n = (s8)state->buttonCount;
            fn_801D8C64(&state->buttons[n], n, 0xa);
            state->buttonCount++;
            n = (s8)state->buttonCount;
            fn_801D8C64(&state->buttons[n], n, 0xb);
            state->buttonCount++;
        }
        if ((s32)lbl_803682E0 < 0) {
            lbl_803682E0 = 0;
        }
        if ((s32)lbl_803682E0 > state->buttonCount) {
            lbl_803682E0 = (u32)(state->buttonCount - 1);
        }
        state->slotRow = (u8)lbl_803682E0;
        state->buttons[state->slotRow].flags = state->buttons[state->slotRow].flags | 2;
        state->step = 705;
        state->subStep = 0;
        fn_801DDDE8(0xf, self);
        break;

    case 705:
        fn_801D8E18(&state->cursors[0],
                    state->buttons[state->slotRow].x,
                    state->buttons[state->slotRow].y, 1, 0);
        state->step = 710;

    case 710:
        if ((hits & 0x100) != 0) {
            switch (state->buttons[state->slotRow].action) {
            case 8:
                state->step = 800;
                break;
            case 9:
                state->step = 740;
                break;
            case 7:
                state->step = 720;
                break;
            case 0xa:
                state->step = 750;
                break;
            case 0xb:
                state->step = 760;
                break;
            }
            fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
            break;
        }
        if ((hits & 0x200) != 0) {
            state->step = 930;
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
            break;
        }
        if ((held & 0x08000008) != 0) {
            before = (u8)state->slotRow;
            state->buttons[before].flags = state->buttons[before].flags & ~2;
            state->slotRow--;
            if (state->slotRow < 0) {
                state->slotRow = (u8)(state->buttonCount - 1);
            }
            state->buttons[state->slotRow].flags = state->buttons[state->slotRow].flags | 2;
            fn_801D8D78(&state->cursors[0],
                        state->buttons[state->slotRow].x,
                        state->buttons[state->slotRow].y, 1, 0);
            if (before != state->slotRow) {
                fn_801475FC((u8*)"SFX_SYS_CURSOR_WINDOW_MOVE1", 0x64);
            }
            lbl_803682E0 = (u32)state->slotRow;
        }
        if ((held & 0x04000004) != 0) {
            before = (u8)state->slotRow;
            state->buttons[before].flags = state->buttons[before].flags & ~2;
            state->slotRow++;
            if (state->slotRow > state->buttonCount - 1) {
                state->slotRow = 0;
            }
            state->buttons[state->slotRow].flags = state->buttons[state->slotRow].flags | 2;
            fn_801D8D78(&state->cursors[0],
                        state->buttons[state->slotRow].x,
                        state->buttons[state->slotRow].y, 1, 0);
            if (before != state->slotRow) {
                fn_801475FC((u8*)"SFX_SYS_CURSOR_WINDOW_MOVE1", 0x64);
            }
            lbl_803682E0 = (u32)state->slotRow;
        }
        break;

    case 720:
        fn_8008A290(3, 0xfa);
        state->step = 725;

    case 725:
        fn_80006220(0x21);
        fn_8000C188(self);
        fn_801E2594((void*)&lbl_803682F0);
        break;

    case 740:
        fn_8008A290(3, 0xfa);
        state->step = 745;

    case 745:
        fn_80006220(0x23);
        fn_8000C188(self);
        fn_801E2594((void*)&lbl_803682F0);
        break;

    case 750:
        fn_8008A290(3, 0xfa);
        state->step = 755;

    case 755:
        fn_80006220(0x22);
        fn_8000C188(self);
        fn_801E2594((void*)&lbl_803682F0);
        break;

    case 760:
        fn_8008A290(3, 0xfa);
        state->step = 765;

    case 765:
        fn_80006220(0x25);
        fn_8000C188(self);
        fn_801E2594((void*)&lbl_803682F0);
        break;

    case 800:
        for (i = 0; i < state->buttonCount; i++) {
            state->buttons[i].phase = 200;
        }
        fn_801D8E08(&state->cursors[0]);
        fn_801D8E08(&state->cursors[1]);
        state->step = 801;
        fn_801DDDE8(0xf, self);
        break;

    case 801:
        fn_801DBEA8(state, 8);
        state->targetSlot = -1;
        for (i = 0; i < 5; i++) {
            fn_801D8D58(&state->slots[i]);
            fn_801D8C0C(&state->slots[i], i);
        }
        for (i = 0; i < 5; i++) {
            fn_801D88B8(&state->slots[i], state, 0);
            if ((state->slots[i].flags & 4) != 0 &&
                (u8)fn_801D8840(&state->slots[i]) != 0 &&
                state->targetSlot == -1) {
                state->targetSlot = (u8)i;
            }
        }
        state->slots[state->targetSlot].flags = state->slots[state->targetSlot].flags | 2;
        state->step = 805;
        fn_801DDDE8(0x14, self);
        break;

    case 805:
        fn_801D8E18(&state->cursors[0],
                    state->slots[state->targetSlot].x,
                    state->slots[state->targetSlot].y, 1, 0);
        state->step = 806;

    case 806:
        if ((hits & 0x100) != 0) {
            if (fn_801DC0CC() != 0) {
                fn_801DC150((u32)((u8*)"FM_Q_INTR_DELETE"), 1, 1, 1,
                            (u32)((u8*)"SFX_SYS_SELECT3"), 0, (FileMenuNode*)self);
                state->step = 810;
                fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
            } else {
                state->step = 815;
                fn_801475FC((u8*)"SFX_SYS_SELECT3", 0x64);
            }
            break;
        }
        if ((hits & 0x200) != 0) {
            state->step = 850;
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
            break;
        }
        if ((held & 0x08000008) != 0) {
            before = (u8)state->targetSlot;
            state->slots[before].flags = state->slots[before].flags & ~2;
            do {
                state->targetSlot--;
                if (state->targetSlot < 0) {
                    state->targetSlot = 4;
                }
            } while ((state->slots[state->targetSlot].flags & 4) == 0 ||
                     (u8)fn_801D8840(&state->slots[state->targetSlot]) == 0);
            state->slots[state->targetSlot].flags = state->slots[state->targetSlot].flags | 2;
            fn_801D8D78(&state->cursors[0],
                        state->slots[state->targetSlot].x,
                        state->slots[state->targetSlot].y, 1, 0);
            if (before != state->targetSlot) {
                fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
            }
        }
        if ((held & 0x04000004) != 0) {
            before = (u8)state->targetSlot;
            state->slots[before].flags = state->slots[before].flags & ~2;
            do {
                state->targetSlot++;
                if (state->targetSlot > 4) {
                    state->targetSlot = 0;
                }
            } while ((state->slots[state->targetSlot].flags & 4) == 0 ||
                     (u8)fn_801D8840(&state->slots[state->targetSlot]) == 0);
            state->slots[state->targetSlot].flags = state->slots[state->targetSlot].flags | 2;
            fn_801D8D78(&state->cursors[0],
                        state->slots[state->targetSlot].x,
                        state->slots[state->targetSlot].y, 1, 0);
            if (before != state->targetSlot) {
                fn_801475FC((u8*)"SFX_SYS_FILE_SELECT1", 0x64);
            }
        }
        break;

    case 810:
        if (state->answer == 0) {
            fn_801E00EC((void*)&lbl_803682F0, self);
            state->step = 813;
        } else {
            state->step = 805;
        }
        break;

    case 813:
        if (fn_800EB774() == 0) {
            state->step = 815;
            fn_801D8894(&state->wheel);
        } else {
            fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
            fn_801DC150((u32)((u8*)"FM_ERR_DELETE_INTR"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
            state->step = 805;
        }
        break;

    case 815:
        fn_801E21EC((u8**)&lbl_803682F0, state->targetSlot);
        state->step = 820;
        fn_801DDDE8(0xa, self);
        break;

    case 820:
        if (fn_800EB774() == 0) {
            fn_8008A290(3, 0xfa);
            fn_80006220(0x1e);
            fn_8000C188(self);
            fn_801E2594((void*)&lbl_803682F0);
        } else {
            fn_801475FC((u8*)"SFX_SYS_SAVE_ERROR1", 0x64);
            fn_801DC150((u32)((u8*)"FM_ERR_LOAD"), 0, 0, 0, 0, 1, (FileMenuNode*)self);
            state->step = 805;
        }
        break;

    case 850:
        state->buttons[0].phase = 400;
        state->slots[0].phase = 200;
        state->slots[1].phase = 200;
        state->slots[2].phase = 200;
        state->slots[3].phase = 200;
        state->slots[4].phase = 200;
        fn_801D8E08(&state->cursors[0]);
        fn_801D8E08(&state->cursors[1]);
        state->step = 855;
        fn_801DDDE8(0x14, self);

    case 855:
        state->step = 700;
        break;

    case 900:
        for (i = 0; i < state->buttonCount; i++) {
            state->buttons[i].phase = 200;
        }
        fn_801D8E08(&state->cursors[0]);
        fn_801D8E08(&state->cursors[1]);
        fn_8008A290(3, 0xfa);
        state->step = 905;

    case 905:
        fn_80006220(0x1b);
        fn_8000C188(self);
        fn_801E2594((void*)&lbl_803682F0);
        break;

    case 930:
        for (i = 0; i < state->buttonCount; i++) {
            state->buttons[i].phase = 200;
        }
        fn_801D8E08(&state->cursors[0]);
        fn_801D8E08(&state->cursors[1]);
        state->step = 935;
        fn_801DDDE8(0x1e, self);

    case 935:
        state->step = 0;
        break;

    case 950:
        state->buttons[0].phase = 400;
        state->slots[0].phase = 200;
        state->slots[1].phase = 200;
        state->slots[2].phase = 200;
        state->slots[3].phase = 200;
        state->slots[4].phase = 200;
        fn_801D8E08(&state->cursors[0]);
        fn_801D8E08(&state->cursors[1]);
        state->step = 955;
        fn_801DDDE8(0x14, self);

    case 955:
        state->step = 0;
        break;

    case 990:
        for (i = 0; i < state->buttonCount; i++) {
            state->buttons[i].phase = 200;
        }
        fn_801D8E08(&state->cursors[0]);
        fn_801D8E08(&state->cursors[1]);
        state->step = 995;
        fn_801DDDE8(0xf, self);
        break;

    case 995:
        switch (state->buttons[state->buttonRow].action) {
        case 0:
            state->step = 100;
            break;
        case 1:
            state->step = 200;
            break;
        case 2:
            state->step = 300;
            break;
        case 3:
            state->step = 400;
            break;
        case 4:
            state->step = 500;
            break;
        case 6:
            state->step = 700;
            break;
        }
        break;

    case 1000:
        state->step = 1005;
        fn_801DDBA8(&state->box,
                    fn_8000E0E4((u8*)"Please Select Chapter"), 1, 0, 3);
        state->answer = 0;
        fn_801DE3BC(&state->box, state->answer);
        fn_801D8E18(&state->cursors[1], state->box.buttons[0],
                    state->box.buttons[1], 0, 1);
        break;

    case 1005: {
        u8 moved;
        rank = state->answer;
        moved = 0;
        if ((hits & 0x100) != 0) {
            fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
            switch (state->answer) {
            case 0:
                lbl_803682E8 = 1;
                break;
            case 1:
                lbl_803682E8 = 0xa;
                break;
            case 2:
                lbl_803682E8 = 0xe;
                break;
            case 3:
                lbl_803682E8 = 0x11;
                break;
            }
            state->step = 1010;
            fn_801DDBA8(&state->box,
                        fn_8000E0E4((u8*)"FM_Q_SELECT_RANK"), 1, 0, 1);
            state->answer = 0;
            fn_801DE3BC(&state->box, state->answer);
            fn_801D8E18(&state->cursors[1], state->box.buttons[0],
                        state->box.buttons[1], 0, 1);
            break;
        }
        if ((hits & 0x200) != 0) {
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
            fn_8008A290(3, 0xfa);
            if (state->mode != 1) {
                fn_80006220(0x1b);
            }
            fn_8000C188(self);
            fn_801E2594((void*)&lbl_803682F0);
        }
        if ((held & 0x01000001) != 0) {
            state->answer--;
            if (state->answer < 0) {
                state->answer = 0;
            }
            if (rank != state->answer) {
                moved = 1;
            }
        }
        if ((held & 0x02000002) != 0) {
            state->answer++;
            if (state->answer > 3) {
                state->answer = 3;
            }
            if (rank != state->answer) {
                moved = 1;
            }
        }
        if (moved == 1) {
            fn_801475FC((u8*)"SFX_SYS_CURSOR_WINDOW_MOVE2", 0x64);
            switch (state->answer) {
            case 0:
                x = state->box.buttons[0];
                y = state->box.buttons[1];
                break;
            case 1:
                x = state->box.buttons[2];
                y = state->box.buttons[3];
                break;
            case 2:
                x = state->box.buttons[4];
                y = state->box.buttons[5];
                break;
            case 3:
                x = state->box.buttons[6];
                y = state->box.buttons[7];
                break;
            }
            fn_801D8D78(&state->cursors[1], x, y, 0, 1);
            fn_801DE3BC(&state->box, state->answer);
        }
        break;
    }

    case 1010: {
        u8 moved;
        rank = state->answer;
        moved = 0;
        if ((hits & 0x100) != 0) {
            if (state->box.cursor == 0) {
                fn_801475FC((u8*)"SFX_SYS_SELECT3", 0x64);
                state->step = 1015;
                fn_801DE3C4(&state->box);
                fn_801D8E08(&state->cursors[1]);
                fn_801DDDE8(5, self);
            } else {
                fn_801475FC((u8*)"SFX_SYS_MISS1", 0x64);
            }
            break;
        }
        if ((hits & 0x200) != 0) {
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
            state->step = 1000;
        }
        if ((held & 0x01000001) != 0) {
            state->answer--;
            if (state->answer < 0) {
                state->answer = 0;
            }
            if (rank != state->answer) {
                moved = 1;
            }
        }
        if ((held & 0x02000002) != 0) {
            state->answer++;
            if (state->answer > 2) {
                state->answer = 2;
            }
            if (rank != state->answer) {
                moved = 1;
            }
        }
        if (moved == 1) {
            fn_801475FC((u8*)"SFX_SYS_CURSOR_WINDOW_MOVE2", 0x64);
            switch (state->answer) {
            case 0:
                x = state->box.buttons[0];
                y = state->box.buttons[1];
                break;
            case 1:
                x = state->box.buttons[2];
                y = state->box.buttons[3];
                break;
            case 2:
                x = state->box.buttons[4];
                y = state->box.buttons[5];
                break;
            }
            fn_801D8D78(&state->cursors[1], x, y, 0, 1);
            fn_801DE3BC(&state->box, state->answer);
        }
        break;
    }

    case 1015:
        fn_801DE338((u32*)&lbl_80331FB8);
        fn_801E1440((void*)&lbl_803682F0, 0, 0);
        fn_8014D2B0((void*)&lbl_80330708, (u8)lbl_803682E8);
        fn_80006220(0xa);
        fn_8008A290(3, 0xfa);
        fn_8000C188(self);
        fn_801E2594((void*)&lbl_803682F0);
        break;
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
u8 fn_801D8840(SaveSlotRow* saveSlotRow) {
    return !(0x20 - saveSlotRow->chapter);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801D8854(SaveSlotRow* saveSlotRow, void* sfx) {
    saveSlotRow->phase = 0x12c;
    if (sfx) {
        fn_801475FC(sfx, 0x64);
    }
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801D888C(FileMenuCurtain* fileMenuCurtain, s16 depth) {
    fileMenuCurtain->depth = depth;
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801D8894(FileMenuWheel* fileMenuWheel) {
    fileMenuWheel->phase = 0x12c;
    fileMenuWheel->timer = 0;
    fileMenuWheel->duration = 0x18;
}

#pragma dont_inline reset
#pragma dont_inline off
void fn_801D88B0(void* curtain, u8 alpha) {
    *(u8*)curtain = alpha;
}
#pragma dont_inline reset

#pragma dont_inline off
static inline u8* cardChapterSave(void) {
    u8* file = (u8*)fn_801E09B4(&lbl_803682F0);
    if (file != 0 && ((CardSaveBlock*)file)->kind == 3) return file;
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline off
static inline u8* cardSlotSave(s32 index) {
    u8* file = (u8*)fn_801E2324((u8**)&lbl_803682F0, index);
    if (file != 0 && ((CardSaveBlock*)file)->kind == 2) return file;
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801D88B8(SaveSlotRow* row, void* menu, u8 fresh) {
    FileMenuState* owner = (FileMenuState*)menu;
    u8 newest;

    if (row->flags & 0x20) {
        row->prevLook = row->look;
        row->prevChapter = row->chapter;
        strcpy(row->prevName, row->name);
        if (fresh) row->fade = 0;
        if (row->flags & 4) {
            row->flags |= 0x40;
        } else {
            row->flags &= ~0x40;
        }
    } else {
        row->flags |= 0x20;
    }

    if (cardChapterSave() != 0) {
        newest = ((CardSaveBlock*)cardChapterSave())->ownerSlot;
    } else {
        newest = 0xff;
    }
    row->flags |= 1;
    row->flags &= ~4;
    row->flags &= ~8;
    row->flags &= ~2;

    if (cardSlotSave(row->index) != 0) {
        u8* file = cardSlotSave(row->index);
        row->flags |= 4;
        row->chapter = ((CardSaveBlock*)file)->chapter;
        if (row->index == newest) {
            row->flags |= 8;
            owner->wheel.flags |= 1;
            owner->wheel.phase = 100;
            owner->wheel.brightness = 0x80;
        }
        fn_801E3A60(file, (u32*)&row->hours, (u32*)&row->minutes, (u32*)&row->seconds);
        if (row->hours >= 99) {
            row->hours = 99;
            row->minutes = 59;
            row->seconds = 59;
        }
        switch (((CardSaveBlock*)file)->difficulty) {
        case 0:
            row->look = 2;
            break;
        case 1:
            row->look = 3;
            break;
        case 2:
        case 3:
            row->look = 4;
            break;
        }
        switch (((CardSaveBlock*)file)->stage) {
        case 1:
            strcpy(row->name, fn_8000E0E4((u8*)"FM_BASES"));
            break;
        case 2:
            strcpy(row->name, fn_8000E0E4((u8*)"FM_SALLY"));
            break;
        case 5:
            strcpy(row->name, fn_8000E0E4((u8*)"FM_PART2"));
            break;
        case 6:
            strcpy(row->name, fn_8000E0E4((u8*)"FM_PART3"));
            break;
        case 7:
            strcpy(row->name, fn_8000E0E4((u8*)"FM_PART4"));
            break;
        case 9:
            strcpy(row->name, fn_8000E0E4((u8*)"FM_CLEAR"));
            break;
        default:
            row->name[0] = 0;
            break;
        }
    } else {
        row->look = 2;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801D8C0C(SaveSlotRow* saveSlotRow, s32 slot) {
    memset(saveSlotRow, 0, 0x4c);
    saveSlotRow->phase = 0;
    saveSlotRow->flags = 0;
    saveSlotRow->index = slot;
    saveSlotRow->phase = 0x64;
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801D8C64(FileMenuButton* self, s16 kind, u16 side) {
    const char* names[12] = {"FM_START", "FM_LOAD", "FM_CONTINUE", "FM_COPY", "FM_DELETE", "FM_SAVE",
                             "FM_EXTRA", "FM_SOUNDROOM", "FM_EXTRAMAP", "FM_ILLUST", "FM_MOVIE", "FM_CONNECT"};

    memset(self, 0, 0x34);
    self->phase = 0;
    self->flags = 0;
    self->position = kind;
    self->action = side;
    self->phase = 100;
    strcpy((u8*)self->label, (u8*)"#F03");
    strcat((u8*)self->label, fn_8000E0E4((void*)names[self->action]));
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801D8D58(SaveSlotRow* saveSlotRow) {
    saveSlotRow->phase = 0;
    saveSlotRow->flags = 0;
}

#pragma dont_inline reset
#pragma dont_inline off
void fn_801D8D68(FileMenuButton* fileMenuButton) {
    fileMenuButton->phase = 0;
    fileMenuButton->flags = 0;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801D8D78(FileMenuCursor* cursor, s16 toCol, s16 toRow, u8 wrap, u8 fast) {
    s16 row = cursor->y;
    s16 col = cursor->x;

    cursor->flags = (s16)(cursor->flags | 1);
    if (wrap != 0) {
        cursor->flags = (s16)(cursor->flags | 2);
    } else {
        cursor->flags = (s16)(cursor->flags & ~2);
    }
    if (fast != 0) {
        cursor->flags = (s16)(cursor->flags | 4);
    } else {
        cursor->flags = (s16)(cursor->flags & ~4);
    }
    cursor->phase = 200;
    cursor->fromX = col;
    cursor->x = col;
    cursor->fromY = row;
    cursor->y = row;
    cursor->toX = toCol;
    cursor->toY = toRow;
    cursor->timer = 0;
    cursor->duration = 4;
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801D8E08(void* cursor) {
    *(s16*)cursor &= ~1;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801D8E18(FileMenuCursor* fileMenuCursor, s16 x, s16 y, u8 bobbingArrow, u8 styleBit4) {
    fileMenuCursor->flags |= 1;
    if (bobbingArrow != 0) {
        fileMenuCursor->flags |= 2;
    } else {
        fileMenuCursor->flags &= ~2;
    }
    if (styleBit4 != 0) {
        fileMenuCursor->flags |= 4;
    } else {
        fileMenuCursor->flags &= ~4;
    }
    fileMenuCursor->phase = 0x64;
    fileMenuCursor->x = x;
    fileMenuCursor->y = y;
}
#pragma dont_inline reset

#pragma dont_inline off
static inline void gfxDepthStep(const f32& d) {
    fn_8000A258();
    fn_80009C0C(d);
    fn_8000A248();
}
#pragma dont_inline reset

#pragma dont_inline off
static inline void drawIcon(s32 part, const f32& x, const f32& y) {
    u8 tint[4];
    u16* size;
    f32 tall;
    f32 wide;
    u32 srcWide;
    u32 srcTall;

    size = (u16*)*fn_8006EDD8(lbl_803682E4, part);
    tall = (f32)(u32)size[0];
    wide = (f32)(u32)size[1];

    *(u32*)tint = *(u32*)fn_8018D900(1);

    size = (u16*)*fn_8006EDD8(lbl_803682E4, part);
    srcWide = size[1];
    srcTall = size[0];

    fn_8000A258();
    fn_80009F90(lbl_803682E4, part, 0x11);
    fn_8000A248();

    fn_80007898(1);
    fn_80007870(0.0f);
    fn_80007838(x, y, 0.0f, 0.0f);
    fn_80007818(x + wide, y + tall, (f32)srcWide, (f32)srcTall);
    fn_800076AC(tint[0], tint[1], tint[2], 0xff);
    fn_800075D8();
    fn_80007884();
}
#pragma dont_inline reset

#pragma dont_inline off
#pragma opt_common_subs off
void fn_801D8E80(FileMenuNode* fileMenu) {
    FileMenuState* self = (FileMenuState*)fileMenu->state;
    s32 cellX;
    s32 cellY;
    s32 n;
    s32 j;
    s32 k;
    u8* label;
    s32 status;
    s32 i;
    s32 frame;
    s32 flags;
    f32 grow;
    f32 phase;
    f32 bob;

    if ((*(u32*)lbl_80367110 & 0x10) == 0) {
        status = CARDProbeEx(0, 0, 0);
        if (status == -0x80) {
            self->step = 0x28;
        }
        if (status != -1) {
            if (self->cardStatus != 0xffff) {
                if (self->cardStatus == -3 &&
                    (status == -2 || status == 0)) {
                    self->step = 0;
                    fn_8000BF00(lbl_80299C88);
                }
                if ((self->cardStatus == -2 ||
                     (s16)self->cardStatus == 0) &&
                    status == -3) {
                    self->step = 0;
                    fn_8000BF00(lbl_80299C88);
                }
            }
            self->cardStatus = (s16)status;
        }
    }

    switch ((s32)self->wheel.phase) {
    case 0:
        self->wheel.flags = 0;
        break;
    case 0x64:
        self->wheel.frame += 0.35f;
        if (self->wheel.frame >= 3e+01f) {
            self->wheel.frame = self->wheel.frame - 3e+01f;
        }
        self->wheel.angle = 0;
        self->wheel.scale = 1.0f;
        break;
    case 0x12c:
        self->wheel.timer = (s16)(self->wheel.timer + 1);
        self->wheel.angle =
            (s16)(s32)fn_800067BC(0, 0.0f, 3.6e+02f, (f32)(s32)self->wheel.timer, (f32)(s32)self->wheel.duration);
        self->wheel.scale =
            fn_800067BC(0, 1.0f, 0.0f, (f32)(s32)self->wheel.timer, (f32)(s32)self->wheel.duration);
        if (self->wheel.timer >= self->wheel.duration) {
            self->wheel.phase = 0;
        }
        break;
    }

    for (i = 0; i < 6; i++) {
        s32 buttons = self->buttonCount;

        switch ((s32)self->buttons[i].phase) {
        case 0:
            self->buttons[i].flags = 0;
            break;
        case 0x64:
            self->buttons[i].flags = (s16)(self->buttons[i].flags | 1);
            self->buttons[i].phase = 0x69;
            self->buttons[i].y =
                (s16)(0x2d + (6 - buttons) * 0x1e + self->buttons[i].position * 0x3c);
            if (self->buttons[i].position % 2 == 0) {
                self->buttons[i].fromX = -0x156;
                self->buttons[i].x = -0x156;
                self->buttons[i].toX = 0x9e;
            } else {
                self->buttons[i].fromX = 0x292;
                self->buttons[i].x = 0x292;
                self->buttons[i].toX = 0x9e;
            }
            self->buttons[i].timer = 0;
            self->buttons[i].duration = 0xf;

        case 0x69:
            self->buttons[i].timer += 1;
            self->buttons[i].x =
                (s16)(s32)fn_800067BC(4, (f32)(s32)self->buttons[i].fromX, (f32)(s32)self->buttons[i].toX, (f32)(s32)self->buttons[i].timer, (f32)(s32)self->buttons[i].duration);
            if (self->buttons[i].timer >= self->buttons[i].duration) {
                self->buttons[i].phase = 0x6e;
            }
            break;
        case 0x6e:
            break;
        case 0xc8:
            self->buttons[i].flags = (s16)(self->buttons[i].flags | 1);
            self->buttons[i].phase = 0xcd;
            self->buttons[i].y =
                (s16)(0x2d + (6 - buttons) * 0x1e + self->buttons[i].position * 0x3c);
            if (self->buttons[i].position % 2 == 0) {
                self->buttons[i].fromX = 0x9e;
                self->buttons[i].x = 0x9e;
                self->buttons[i].toX = 0x292;
            } else {
                self->buttons[i].fromX = 0x9e;
                self->buttons[i].x = 0x9e;
                self->buttons[i].toX = -0x156;
            }
            self->buttons[i].timer = 0;
            self->buttons[i].duration = 0xf;

        case 0xcd:
            self->buttons[i].timer += 1;
            self->buttons[i].x =
                (s16)(s32)fn_800067BC(4, (f32)(s32)self->buttons[i].fromX, (f32)(s32)self->buttons[i].toX, (f32)(s32)self->buttons[i].timer, (f32)(s32)self->buttons[i].duration);
            if (self->buttons[i].timer >= self->buttons[i].duration) {
                self->buttons[i].phase = 0xd2;
            }
            break;
        case 0xd2:
            break;
        case 0x12c:
            self->buttons[i].flags = (s16)(self->buttons[i].flags | 1);
            self->buttons[i].phase = 0x69;
            self->buttons[i].y = 0x28;
            self->buttons[i].fromX = 0x292;
            self->buttons[i].x = 0x292;
            self->buttons[i].toX = 0x9e;
            self->buttons[i].timer = 0;
            self->buttons[i].duration = 0xf;
            break;
        case 0x190:
            self->buttons[i].flags = (s16)(self->buttons[i].flags | 1);
            self->buttons[i].phase = 0xcd;
            self->buttons[i].y = 0x28;
            self->buttons[i].fromX = 0x9e;
            self->buttons[i].x = 0x9e;
            self->buttons[i].toX = -0x156;
            self->buttons[i].timer = 0;
            self->buttons[i].duration = 0xf;
            break;
        }
    }

    for (n = 0; n < 5; n++) {
        fn_801DB5B4(&self->slots[n], self);
    }

    switch ((s32)self->box.state) {
    case 0:
        self->box.flags = 0;
        break;
    case 0x64:
        self->box.flags = (s16)(self->box.flags | 1);
        self->box.state = 0x6e;

    case 0x6e:
        self->box.timer = (s16)(self->box.timer + 1);
        if (self->box.timer >= 5) {
            self->box.timer = 5;
        }
        break;
    case 0xc8:
        self->box.flags = (s16)(self->box.flags | 1);
        self->box.state = 0xd2;

    case 0xd2:
        self->box.timer = (s16)(self->box.timer - 1);
        if (self->box.timer < 1) {
            self->box.timer = 0;
            self->box.state = 0;
            self->box.flags = 0;
        }
        break;
    }
    fn_801DC588(&self->box);

    for (k = 0; k < 2; k++) {
        switch ((s32)self->cursors[k].phase) {
        case 0:
            self->cursors[k].flags = 0;
            break;
        case 0xc8:
            self->cursors[k].timer += 1;
            self->cursors[k].x =
                (s16)fn_800067BC(4, (f32)(s32)self->cursors[k].fromX, (f32)(s32)self->cursors[k].toX, (f32)(s32)self->cursors[k].timer, (f32)(s32)self->cursors[k].duration);
            self->cursors[k].y =
                (s16)(s32)fn_800067BC(4, (f32)(s32)self->cursors[k].fromY, (f32)(s32)self->cursors[k].toY, (f32)(s32)self->cursors[k].timer, (f32)(s32)self->cursors[k].duration);
            if (self->cursors[k].timer >= self->cursors[k].duration) {
                self->cursors[k].phase = 0x64;
            }
            break;
        case 0x64:
            break;
        }
    }

    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 1.2e+02f, 1.0f);
    fn_8000A248();

    if (self->curtain.alpha != 0) {
        gfxDepthStep((f32)(s32)self->curtain.depth);
        fn_8000A258();
        fn_8000A174(0, 0x12);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8(0.0f, 0.0f, 608.0f, 4.8e+02f);
        fn_800076AC(0, 0, 0, self->curtain.alpha);
        fn_80007884();
    }

    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 1.2e+02f, 1.0f);
    fn_8000A248();

    if ((self->wheel.flags & 1) != 0) {
        fn_8000A258();
        fn_80009C0C(-5.0f);
        fn_8000A248();
        fn_8000A258();
        fn_80009F90(lbl_803682E4, 8, 0x11);
        fn_80009B80(self->wheel.brightness);
        fn_8000A248();

        frame = (u8)(s32)self->wheel.frame;
        grow = 2e+01f * (1.0f - self->wheel.scale);
        cellX = (s16)((frame % 15) * 0x28);
        cellY = (s16)((frame / 15) * 0x28);

        fn_80007898(2);
        fn_80007838((f32)(s32)self->wheel.x + grow,
                    (f32)(s32)self->wheel.y + grow, (f32)(s32)cellX,
                    (f32)(s32)cellY);
        fn_80007818((f32)(s32)(self->wheel.x + 0x28) - grow,
                    (f32)(s32)(self->wheel.y + 0x28) - grow,
                    (f32)(s32)(cellX + 0x28), (f32)(s32)(cellY + 0x28));
        fn_800075D8();
        fn_80007370((f32)(s32)(self->wheel.x + 0x14),
                    (f32)(s32)(self->wheel.y + 0x18),
                    (f32)(u32)self->wheel.angle);
        fn_80007884();

        fn_8000A258();
        fn_80009C0C(5.0f);
        fn_8000A248();
        fn_8000A258();
        fn_80009B80(0x80);
        fn_8000A248();
    }

    for (i = 0; i < 6; i++) {
        fn_8000A258();
        fn_80009D74(0.0f, 0.0f, 1.2e+02f, 1.0f);
        fn_8000A248();

        flags = self->buttons[i].flags;
        if ((flags & 1) != 0) {
            if ((flags & 2) != 0) {
                fn_8000A258();
                fn_80009B80(0x80);
                fn_8000A248();
            } else {
                fn_8000A258();
                fn_80009B80(0x40);
                fn_8000A248();
            }

            drawIcon(0, (f32)(s32)self->buttons[i].x,
                     (f32)(s32)self->buttons[i].y);

            fn_8000A258();
            fn_80009C0C(-1.0f);
            fn_8000A248();

            drawIcon(1, (f32)(s32)self->buttons[i].x,
                     (f32)(s32)self->buttons[i].y);

            fn_8000A258();
            fn_8000A174(0, 0x13);
            fn_8000A248();

            label = (u8*)self->buttons[i].label;
            {
                f32 wide = (f32)fn_80010B78(label, 1.0f, -1);
                fn_8001003C((s16)((f32)(s32)(self->buttons[i].x + 0x90) - 0.5f * wide),
                                  (s16)(self->buttons[i].y + 4), 1, 1, 0, 1.0f, 0.0f, label);
            }

            fn_8000A258();
            fn_80009C0C(1.0f);
            fn_8000A248();
            fn_8000A258();
            fn_80009B80(0x80);
            fn_8000A248();
        }
    }

    for (j = 0; j < 5; j++) {
        fn_801D9FA4(&self->slots[j]);
    }
    fn_801DCD3C(&self->box);

    for (k = 0; k < 2; k++) {
        fn_8000A258();
        fn_80009D74(0.0f, 0.0f, 1.2e+02f, 1.0f);
        fn_8000A248();

        flags = self->cursors[k].flags;
        if ((flags & 1) != 0) {
            if ((flags & 2) != 0) {
                fn_8000A258();
                fn_80009C0C(-5.0f);
                fn_8000A248();

                phase = (f32)(OSGetTime() /
                                  (long long)((*(u32*)0x800000f8 >> 2) / 1000) %
                              2000) / 2000.0f;
                f32 swing = (f32)sin(3.141592f * (2.0f * phase));
                bob = 4.0f * swing;
                drawIcon(7, (f32)(s32)(self->cursors[k].x - 0x18),
                         (f32)(s32)(self->cursors[k].y + 4) + bob);

                fn_8000A258();
                fn_80009C0C(5.0f);
                fn_8000A248();
            } else {
                fn_8000A258();
                fn_80009C0C(-2e+01f);
                fn_8000A248();

                fn_8008BF68(self->cursors[k].x, self->cursors[k].y, 1);
                fn_8008AB7C(self->cursors[k].x + 0x1e,
                            self->cursors[k].y + 0x12, 0x6c, 0x18, 0x19,
                            0x4b, 1);

                fn_8000A258();
                fn_80009C0C(2e+01f);
                fn_8000A248();
            }
        }
    }

    if ((s8)self->helpText[0] != 0) {
        fn_8007CB3C((u8*)self + 0x1a, 0);
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline off
static inline s32* chapterEntry(s32 key) {
    s32* at = (s32*)lbl_80299A78;
    s32 i;

    for (i = 0; i < 40; i++) {
        if (key == *at) {
            return at;
        }
        at = at + 3;
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline off
static inline void glowDraw(f32 x, f32 y, f32 w, f32 h, u8 alpha, s32 part) {
    u8 tint[4];
    u16* size;
    u32 wide;
    u32 tall;

    *(u32*)tint = *(u32*)fn_8018D900(1);
    size = (u16*)*fn_8006EDD8(lbl_803682E4, part);
    wide = size[1];
    tall = size[0];
    fn_8000A258();
    fn_80009F90(lbl_803682E4, part, 0x21);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(0.0f);
    fn_80007838(x, y, 0.0f, 0.0f);
    fn_80007818(x + w, y + h, (f32)wide, (f32)tall);
    fn_800076AC(tint[0], tint[1], tint[2], alpha);
    fn_800075D8();
    fn_80007884();
}
#pragma dont_inline reset

#pragma dont_inline off
static inline void slotIconDraw(s32 part, f32 x, f32 y) {
    u8 tint[4];
    u16* size;
    f32 tall;
    f32 wide;
    u32 srcWide;
    u32 srcTall;

    size = (u16*)*fn_8006EDD8(lbl_803682E4, part);
    tall = (f32)(u32)size[0];
    wide = (f32)(u32)size[1];

    *(u32*)tint = *(u32*)fn_8018D900(1);

    size = (u16*)*fn_8006EDD8(lbl_803682E4, part);
    srcWide = size[1];
    srcTall = size[0];

    fn_8000A258();
    fn_80009F90(lbl_803682E4, part, 0x11);
    fn_8000A248();

    fn_80007898(1);
    fn_80007870(0.0f);
    fn_80007838(x, y, 0.0f, 0.0f);
    fn_80007818(x + wide, y + tall, (f32)srcWide, (f32)srcTall);
    fn_800076AC(tint[0], tint[1], tint[2], 0xff);
    fn_800075D8();
    fn_80007884();
}
#pragma dont_inline reset

#pragma dont_inline off
static inline void slotPlateDraw(SaveSlotRow* self, s32 look, f32 step) {
    slotIconDraw(look, (f32)(s32)self->x, (f32)(s32)self->y);

    fn_8000A258();
    fn_80009C0C(step);
    fn_8000A248();

    slotIconDraw(5, (f32)(s32)self->x, (f32)(s32)self->y);
}
#pragma dont_inline reset

#pragma dont_inline off
static inline void slotPlayTimeDraw(SaveSlotRow* self, s32 timeX, s32 timeY) {
    fn_8000A258();
    fn_80009C0C(-5.0f);
    fn_8000A248();

    slotIconDraw(6, (f32)(s32)timeX, (f32)(s32)timeY);

    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();

    fn_8001003C((s16)(timeX + 0xa), (s16)(timeY + 0x1a), 2, 0, 0, 1.0f, 0.0f, (u8*)"%02d", (u32)self->hours);
    fn_8001003C((s16)(timeX + 0x22), (s16)(timeY + 0x18), 2, 0, 0, 1.0f, 0.0f, (u8*)":");
    fn_8001003C((s16)(timeX + 0x2a), (s16)(timeY + 0x1a), 2, 0, 0, 1.0f, 0.0f, (u8*)"%02d", (u32)self->minutes);
    fn_8001003C((s16)(timeX + 0x42), (s16)(timeY + 0x18), 2, 0, 0, 1.0f, 0.0f, (u8*)":");
    fn_8001003C((s16)(timeX + 0x4a), (s16)(timeY + 0x1a), 2, 0, 0, 1.0f, 0.0f, (u8*)"%02d", (u32)self->seconds);

    fn_8000A258();
    fn_80009C0C(6.0f);
    fn_8000A248();
}
#pragma dont_inline reset

#pragma dont_inline off
static inline void* chapterPicture(s32 key) {
    s32* at = chapterEntry(key);
    return (at != 0) ? (void*)at[2] : 0;
}
#pragma dont_inline reset

#pragma dont_inline off
static inline void pictureDraw(void* picture, s32 x, s32 y) {
    u16* size = (u16*)*fn_8006EDD8(picture, 0);
    u32 wide = size[1];
    u32 tall = size[0];

    fn_8000A258();
    fn_80009F90(picture, 0, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007838((f32)x, (f32)y, 0.0f, 0.0f);
    fn_80007818((f32)(s32)(x + wide), (f32)(s32)(y + tall), (f32)wide, (f32)tall);
    fn_80007884();
}
#pragma dont_inline reset

#pragma dont_inline off
#pragma opt_propagation off
void fn_801D9FA4(SaveSlotRow* self) {
    s32* at;
    void* picture;
    s32 i;
    s16 iconX;
    s16 iconY;
    s32 key;

    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 1.2e+02f, 1.0f);
    fn_8000A248();

    if ((self->flags & 1) == 0) {
        return;
    }

    if ((self->flags & 2) != 0) {
        fn_8000A258();
        fn_80009B80(0x80);
        fn_8000A248();
    } else {
        fn_8000A258();
        fn_80009B80(0x40);
        fn_8000A248();
    }

    fn_8000A258();
    fn_80009B8C((u8)self->fade);
    fn_8000A248();

    slotPlateDraw(self, self->look, -2.0f);

    iconX = (s16)(self->x + 0x61);
    if (LANGUAGE_IS_JAPANESE(lbl_80331FB8.language)) {
        iconY = (s16)(self->y + 0xa);
    } else {
        iconY = (s16)(self->y + 0xd);
    }

    if ((self->flags & 4) != 0) {

        key = (u8)self->chapter;
        picture = chapterPicture(key);
        if (picture != 0) {
            pictureDraw(picture, iconX, iconY);
        }

        if ((s8)*(u8*)&self->name[0] != 0) {
            fn_8000A258();
            fn_8000A174(0, 0x13);
            fn_8000A248();
            {
                f32 wide = (f32)fn_80010B78((u8*)self->name, 1.2f, -1);
                fn_8001003C((s16)((f32)(s32)(self->x + 0x1be) - 0.5f * wide),
                                  (s16)(self->y + 0xc), 6, 1, 0, 1.2f, 0.0f, (u8*)self->name);
            }
        }
    } else {

        picture = chapterPicture(0x63);
        if (picture != 0) {
            pictureDraw(picture, iconX, iconY);
        }
    }

    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();

    if (0xff - self->fade != 0) {
        fn_8000A258();
        fn_80009B8C(0xff);
        fn_8000A248();

        slotPlateDraw(self, self->prevLook, -1.0f);

        fn_8000A258();
        fn_80009B8C((u8)(0xff - self->fade));
        fn_8000A248();

        iconX = (s16)(self->x + 0x61);
        if (LANGUAGE_IS_JAPANESE(lbl_80331FB8.language)) {
            iconY = (s16)(self->y + 0xa);
        } else {
            iconY = (s16)(self->y + 0xd);
        }

        if ((self->flags & 0x40) != 0) {
            key = (u8)self->prevChapter;
            picture = chapterPicture(key);
            if (picture != 0) {
                pictureDraw(picture, iconX, iconY);
            }

            if ((s8)*(u8*)&self->prevName[0] != 0) {
                fn_8000A258();
                fn_8000A174(0, 0x13);
                fn_8000A248();
                {
                    f32 wide = (f32)fn_80010B78((u8*)self->prevName, 1.2f, -1);
                    fn_8001003C((s16)((f32)(s32)(self->x + 0x1be) - 0.5f * wide),
                                      (s16)(self->y + 0xc), 6, 1, 0, 1.2f, 0.0f, (u8*)self->prevName);
                }
            }
        } else {
            picture = chapterPicture(0x63);
            if (picture != 0) {
                pictureDraw(picture, iconX, iconY);
            }
        }

        fn_8000A258();
        fn_80009C0C(1.0f);
        fn_8000A248();
    }

    if ((self->flags & 0x10) != 0) {
        fn_8000A258();
        fn_80009B8C((u8)self->fade);
        fn_8000A248();
        fn_8000A258();
        fn_80009C0C(-2.0f);
        fn_8000A248();

        for (i = 0; i < 3; i++) {
            glowDraw((f32)(s32)self->x, (f32)(s32)self->y, 5.2e+02f, 56.0f, (u8)self->pulse, self->look);

            glowDraw((f32)(s32)self->x, (f32)(s32)self->y, 5.2e+02f, 56.0f, (u8)self->pulse, 5);
        }

        fn_8000A258();
        fn_80009C0C(2.0f);
        fn_8000A248();
    }

    if (0xff - self->fade != 0) {
        fn_8000A258();
        fn_80009B8C((u8)(0xff - self->fade));
        fn_8000A248();
        fn_8000A258();
        fn_80009C0C(-2.0f);
        fn_8000A248();

        if ((self->flags & 0x10) != 0) {
            for (i = 0; i < 3; i++) {
                u16 staged = self->prevLook;
                glowDraw((f32)(s32)self->x, (f32)(s32)self->y, 5.2e+02f, 56.0f, (u8)self->pulse, staged);

                glowDraw((f32)(s32)self->x, (f32)(s32)self->y, 5.2e+02f, 56.0f, (u8)self->pulse, 5);
            }
        }

        fn_8000A258();
        fn_80009C0C(2.0f);
        fn_8000A248();
    }

    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();
    fn_8000A258();
    fn_80009B8C(0xff);
    fn_8000A248();

    if ((self->flags & 4) != 0 && (self->flags & 2) != 0) {
        s32 timeX = self->x + 0x1ac;
        slotPlayTimeDraw(self, timeX, self->y + 0x28);
    }
}
#pragma dont_inline reset
#pragma opt_propagation reset

#pragma dont_inline off
static inline u8 cardChapterSaveSlot(void) {
    if (cardChapterSave() != 0) {
        return ((CardSaveBlock*)cardChapterSave())->ownerSlot;
    }
    return 0xff;
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801DB5B4(void* slotRow, void* menuRaw) {
    SaveSlotRow* row = (SaveSlotRow*)slotRow;
    FileMenuState* menu = (FileMenuState*)menuRaw;
    s32 half;
    s32 cur;

    switch (row->phase) {
    case 0:
        row->flags = 0;
        break;
    case 0x64:
        row->flags |= 1;
        row->phase = 0x69;
        row->fade = 0xff;
        row->y = row->index * 0x40 + 0x5e;
        if (row->index % 2 == 0) {
            row->fromX = -0x2f2;
            row->x = -0x2f2;
            row->toX = 0x2e;
        } else {
            row->fromX = 0x34e;
            row->x = 0x34e;
            row->toX = 0x2e;
        }
        row->timer = 0;
        row->duration = 0x14;

    case 0x69:
        row->timer++;
        row->x = (s32)fn_800067BC(4, (f32)row->fromX, (f32)row->toX, (f32)row->timer, (f32)row->duration);
        if (row->timer >= row->duration) {
            row->phase = 0x6e;
        }
        break;
    case 0xc8:
        row->flags |= 1;
        row->phase = 0xcd;
        row->fade = 0xff;
        row->y = row->index * 0x40 + 0x5e;
        if (row->index % 2 == 0) {
            row->fromX = 0x2e;
            row->x = 0x2e;
            row->toX = 0x34e;
        } else {
            row->fromX = 0x2e;
            row->x = 0x2e;
            row->toX = -0x2f2;
        }
        row->timer = 0;
        row->duration = 0x14;

    case 0xcd:
        row->timer++;
        row->x = (s32)fn_800067BC(4, (f32)row->fromX, (f32)row->toX, (f32)row->timer, (f32)row->duration);
        if (row->timer >= row->duration) {
            row->phase = 0xd2;
        }
        break;
    case 0x12c:
        row->flags |= 0x10;
        row->phase = 0x131;
        row->fade = 0xff;
        row->timer = 0;
        row->duration = 0x46;

    case 0x131:
        row->timer++;
        cur = row->timer;
        half = row->duration / 2;
        if (cur < half) {
            row->pulse = (s32)fn_800067BC(0, 0.0f, 255.0f, (f32)cur, (f32)half) & 0xff;
        } else {
            row->pulse = (s32)fn_800067BC(0, 255.0f, 0.0f, (f32)(cur - half), (f32)half) & 0xff;
        }
        if (row->timer == row->duration / 2) {
            u8 newest;
            if (row->flags & 0x20) {
                row->prevLook = row->look;
                row->prevChapter = row->chapter;
                strcpy(row->prevName, row->name);
                row->fade = 0;
                if (row->flags & 4) {
                    row->flags |= 0x40;
                } else {
                    row->flags &= ~0x40;
                }
            } else {
                row->flags |= 0x20;
            }

            newest = cardChapterSaveSlot();
            row->flags |= 1;
            row->flags &= ~4;
            row->flags &= ~8;
            row->flags &= ~2;

            if (cardSlotSave(row->index) != 0) {
                u8* file = cardSlotSave(row->index);
                row->flags |= 4;
                row->chapter = ((CardSaveBlock*)file)->chapter;
                if (row->index == newest) {
                    row->flags |= 8;
                    menu->wheel.flags |= 1;
                    menu->wheel.phase = 100;
                    menu->wheel.brightness = 0x80;
                }
                fn_801E3A60(file, (u32*)&row->hours, (u32*)&row->minutes, (u32*)&row->seconds);
                if (row->hours >= 99) {
                    row->hours = 99;
                    row->minutes = 59;
                    row->seconds = 59;
                }
                switch (((CardSaveBlock*)file)->difficulty) {
                case 0:
                    row->look = 2;
                    break;
                case 1:
                    row->look = 3;
                    break;
                case 2:
                case 3:
                    row->look = 4;
                    break;
                }
                switch (((CardSaveBlock*)file)->stage) {
                case 1:
                    strcpy(row->name, fn_8000E0E4((u8*)"FM_BASES"));
                    break;
                case 2:
                    strcpy(row->name, fn_8000E0E4((u8*)"FM_SALLY"));
                    break;
                case 5:
                    strcpy(row->name, fn_8000E0E4((u8*)"FM_PART2"));
                    break;
                case 6:
                    strcpy(row->name, fn_8000E0E4((u8*)"FM_PART3"));
                    break;
                case 7:
                    strcpy(row->name, fn_8000E0E4((u8*)"FM_PART4"));
                    break;
                case 9:
                    strcpy(row->name, fn_8000E0E4((u8*)"FM_CLEAR"));
                    break;
                default:
                    row->name[0] = 0;
                    break;
                }
            } else {
                row->look = 2;
            }
        }
        if (row->timer >= row->duration) {
            row->flags &= ~0x10;
            row->phase = 0x6e;
        }
        row->flags |= 2;
        break;
    case 0x6e:
    case 0xd2:
        break;
    }

    row->fade += 10;
    if (row->fade > 0xff) {
        row->fade = 0xff;
    }
    if ((row->flags & 8) != 0 && (row->flags & 1) != 0) {
        s16 down = row->y;

        menu->wheel.x = row->x + 0x16;
        menu->wheel.y = down + 2;
        if (row->flags & 2) {
            menu->wheel.brightness = 0x80;
        } else {
            menu->wheel.brightness = 0x40;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline off
static inline void menuElementClear(u8* p, u32 size) {
    memset(p, 0, size);
    *(s16*)(p + 2) = 0;
    *(s16*)p = 0;
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801DBD84(FileMenuNode* fileMenu) {
    FileMenuState* self = fileMenu->state;
    s32 i;

    self->step = 0;
    self->subStep = 0;
    self->buttonRow = 0;
    self->buttonCount = 0;
    self->cardStatus = -1;
    self->helpText[0] = 0;
    self->curtain.alpha = 0;
    self->curtain.depth = 0;
    menuElementClear((u8*)&self->wheel, 0x1c);
    for (i = 0; i < 6; i++)
        menuElementClear((u8*)&self->buttons[i], 0x34);
    for (i = 0; i < 5; i++)
        menuElementClear((u8*)&self->slots[i], 0x4c);
    menuElementClear((u8*)&self->box, 0x1ea);
    self->box.timer = 0;
    for (i = 0; i < 2; i++)
        menuElementClear((u8*)&self->cursors[i], 0x14);
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801DBEA8(void* selfRaw, u16 side) {
    FileMenuState* const self = (FileMenuState*)selfRaw;

    for (s32 i = 0; i < 6; i++) {
        self->buttons[i].phase = 0;
        self->buttons[i].flags = 0;
    }
    fn_801D8C64(&self->buttons[0], self->buttonCount, side);
    self->buttons[0].phase = 0x12c;
    self->buttons[0].flags = (s16)(self->buttons[0].flags | 2);
    self->buttonCount = 1;
}
#pragma dont_inline reset
void* fn_801E2324(u8** image, u32 slot);

#pragma dont_inline off
static inline u8* cardSlotSaveOrNull(s32 slot) {
    u8* file = (u8*)fn_801E2324((u8**)&lbl_803682F0, (u32)slot);

    if (file != 0 && ((CardSaveBlock*)file)->kind == 2) {
        return file;
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline off
s32 fn_801DBFF8(void) {
    s32 slot;
    s32 found = 0;

    for (slot = 0; slot < 5; slot++) {
        if (cardSlotSaveOrNull(slot) != 0) {
            found = found + 1;
        }
    }
    return found;
}
#pragma dont_inline reset

#pragma dont_inline on
void* fn_801DC070(void* slotIndex) {
    CardSaveBlock* file = (CardSaveBlock*)fn_801E2324((u8**)&lbl_803682F0, (u32)slotIndex);
    CardSaveBlock* p;

    if (file != 0 && file->kind == 2) {
        p = file;
    } else {
        p = 0;
    }
    if (p != 0 && p->chapter != 0x20)
        p = 0;
    return p;
}
#pragma dont_inline reset
void* fn_801E09B4(void*);

#pragma dont_inline on
void* fn_801DC0CC(void) {
    CardSaveBlock* p = (CardSaveBlock*)fn_801E09B4((void*)&lbl_803682F0);
    if (p != 0 && p->kind == 3)
        return p;
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
void* fn_801DC10C(void* slotIndex) {
    CardSaveBlock* p = (CardSaveBlock*)fn_801E2324((u8**)&lbl_803682F0, (u32)slotIndex);
    if (p != 0 && p->kind == 2)
        return p;
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801DC150(u32 prompt, u8 style, u8 answer, u32 cursorKind, u32 acceptSound, u8 flags,
                 FileMenuNode* owner) {
    FileMenuMessWinNode* box = (FileMenuMessWinNode*)((u8*)fn_8000CAA0(lbl_80299C88, owner));

    *(u32*)&box->menu = (u32)owner->state;
    box->prompt = prompt;
    box->style = style;
    box->cursorKind = cursorKind;
    *(u32*)&box->acceptSound = acceptSound;
    box->menu->answer = answer;
    box->flags = flags;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801DC1C8(FileMenuMessWinNode* fileMenuMessWin) {
    FileMenuState* p = fileMenuMessWin->menu;
    p->box.state = 0xc8;
    *(s16*)((u8*)(void*)p + (u32)fileMenuMessWin->cursorKind * 0x14 + 0x51a) &= ~1;
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801DC1F0(void* fileMenuMessWinNode) {
    u32 hits;
    PadRecord* pad = (PadRecord*)lbl_80367240;
    FileMenuMessWinNode* self = (FileMenuMessWinNode*)fileMenuMessWinNode;
    FileMenuState* menu;
    s32 gap;

    hits = pad->buttons;
    menu = self->menu;
    hits = hits & (pad->prevButtons ^ hits);
    if (self->style == 1) {
        if (((menu->box.flags & 4) >> 2) == 1) {
            gap = 0x28;
        } else {
            gap = 0;
        }
        if ((hits & 0x100) != 0) {
            if ((s8)menu->answer == 0) {
                fn_801475FC(self->acceptSound, 0x64);
            } else {
                fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
            }
            fn_8000C188(fileMenuMessWinNode);
        }
        if ((hits & 0x200) != 0) {
            fn_801475FC((u8*)"SFX_SYS_CANCEL1", 0x64);
            menu->answer = 1;
            fn_8000C188(fileMenuMessWinNode);
        }
        if ((hits & 0x1000001) != 0) {
            if ((s32)*(u8*)&menu->answer == 1) {
                fn_801475FC((u8*)"SFX_SYS_CURSOR_WINDOW_MOVE2", 0x64);
            }
            menu->answer = 0;
            {
                FileMenuCursor* cell;
                s16 x;
                s16 homeX;
                s16 homeY;
                s16 y;

                x = menu->box.buttons[0];
                y = (s16)(menu->box.buttons[1] + gap);
                cell = &menu->cursors[self->cursorKind];
                homeY = cell->y;
                homeX = cell->x;
                cell->flags = (s16)(cell->flags | 1);
                cell->flags = (s16)(cell->flags & ~2);
                cell->flags = (s16)(cell->flags & ~4);
                cell->phase = 200;
                cell->fromX = homeX;
                cell->fromY = homeY;
                cell->toX = x;
                cell->toY = y;
                cell->timer = 0;
                cell->duration = 4;
            }
        }
        if ((hits & 0x2000002) != 0) {
            if ((s8)menu->answer == 0) {
                fn_801475FC((u8*)"SFX_SYS_CURSOR_WINDOW_MOVE2", 0x64);
            }
            menu->answer = 1;
            {
                FileMenuCursor* cell;
                s16 x;
                s16 homeX;
                s16 homeY;
                s16 y;

                x = menu->box.buttons[2];
                y = (s16)(menu->box.buttons[3] + gap);
                cell = &menu->cursors[self->cursorKind];
                homeY = cell->y;
                homeX = cell->x;
                cell->flags = (s16)(cell->flags | 1);
                cell->flags = (s16)(cell->flags & ~2);
                cell->flags = (s16)(cell->flags & ~4);
                cell->phase = 200;
                cell->fromX = homeX;
                cell->fromY = homeY;
                cell->toX = x;
                cell->toY = y;
                cell->timer = 0;
                cell->duration = 4;
            }
        }
    } else if ((hits & 0x100) != 0) {
        fn_801475FC((u8*)"SFX_SYS_SELECT1", 0x64);
        fn_8000C188(fileMenuMessWinNode);
    }
}
#pragma dont_inline reset
void fn_801DDBA8(MessageBox*, void*, u8, u8, s32);

#pragma dont_inline off
static inline void placeCursor(FileMenuCursor* cursor, s16 col, s16 row) {
    cursor->flags = (s16)(cursor->flags | 1);
    cursor->flags = (s16)(cursor->flags & ~2);
    cursor->flags = (s16)(cursor->flags & ~4);
    cursor->phase = 100;
    cursor->x = col;
    cursor->y = row;
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801DC454(FileMenuMessWinNode* self) {
    FileMenuState* rec = self->menu;
    MessageBox* head = &rec->box;

    fn_801DDBA8(head, (void*)self->prompt, self->style, self->flags, 0);
    if (self->style == 1) {
        s32 drop = (((head->flags & 4) >> 2) == 1) ? 0x28 : 0;
        s8 stacked = (s8)rec->answer;

        if (stacked == 0) {
            placeCursor(&rec->cursors[self->cursorKind],
                        head->buttons[0], (s16)(head->buttons[1] + drop));
        } else {
            placeCursor(&rec->cursors[self->cursorKind],
                        head->buttons[2], (s16)(head->buttons[3] + drop));
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline off
static inline s16 buttonRowY(MessageBox* self) {
    return (s16)(self->y + 0x12 + (s8)self->lineCount * MESSAGE_LINE_HEIGHT);
}
#pragma dont_inline reset

#pragma dont_inline off

void fn_801DC588(MessageBox* self) {

    switch ((s32)self->kind) {
    case 0: {
        f32 first = (f32)(s32)fn_80010B78(fn_8000E0E4((u8*)"FM_YES"), 1.0f, -1);
        f32 last = (f32)(s32)fn_80010B78(fn_8000E0E4((u8*)"FM_NO"), 1.0f, -1);
        f32 gap;

        gap = ((f32)(s32)self->width - first - last) /
              3.0f;
        self->x = (s16)((0x260 - self->width) / 2);
        self->y = (s16)((0x1e0 - self->height) / 2);
        self->buttons[0] =
            (s16)(s32)((f32)(s32)self->x + gap);
        self->buttons[1] = buttonRowY(self);
        self->buttons[2] = (s16)(s32)(
            2.0f * gap + ((f32)(s32)self->x + first));
        self->buttons[3] = buttonRowY(self);
        break;
    }
    case 1: {
        f32 first = (f32)(s32)fn_80010B78(fn_8000E0E4((u8*)"FM_NORMAL"), 1.0f, -1);
        f32 second = (f32)(s32)fn_80010B78(fn_8000E0E4((u8*)"FM_HARD"), 1.0f, -1);
        f32 last = (f32)(s32)fn_80010B78(fn_8000E0E4((u8*)"FM_MANIAC"), 1.0f, -1);
        f32 gap;

        gap = (((f32)(s32)self->width - first - second) -
               last) / 4.0f;
        self->x = (s16)((0x260 - self->width) / 2);
        self->y = (s16)((0x1e0 - self->height) / 2);
        self->buttons[0] =
            (s16)(s32)((f32)(s32)self->x + gap);
        self->buttons[1] = buttonRowY(self);
        self->buttons[2] = (s16)(s32)(
            2.0f * gap + ((f32)(s32)self->x + first));
        self->buttons[3] = buttonRowY(self);
        self->buttons[4] = (s16)(s32)(
            3.0f * gap +
            (second + ((f32)(s32)self->x + first)));
        self->buttons[5] = buttonRowY(self);
        break;
    }
    case 2: {
        f32 first = (f32)(s32)fn_80010B78(fn_8000E0E4((u8*)"FM_RND"), 1.0f, -1);
        f32 last = (f32)(s32)fn_80010B78(fn_8000E0E4((u8*)"FM_HASUU"), 1.0f, -1);
        f32 gap;

        gap = ((f32)(s32)self->width - first - last) /
              3.0f;
        self->x = (s16)((0x260 - self->width) / 2);
        self->y = (s16)((0x1e0 - self->height) / 2);
        self->buttons[0] =
            (s16)(s32)((f32)(s32)self->x + gap);
        self->buttons[1] = buttonRowY(self);
        self->buttons[2] = (s16)(s32)(
            2.0f * gap + ((f32)(s32)self->x + first));
        self->buttons[3] = buttonRowY(self);
        break;
    }
    case 3: {

        f32 second;
        f32 first;
        f32 third;
        first = (f32)(s32)fn_80010B78(fn_8000E0E4((u8*)"Prologue"), 1.0f, -1);
        second = (f32)(s32)fn_80010B78(fn_8000E0E4((u8*)"Chapter9"), 1.0f, -1);
        third = (f32)(s32)fn_80010B78(fn_8000E0E4((u8*)"Chapter13"), 1.0f, -1);
        f32 last = (f32)(s32)fn_80010B78(fn_8000E0E4((u8*)"Chapter16"), 1.0f, -1);
        f32 gap;

        gap = ((((f32)(s32)self->width - first - second) - third) -
               last) /
              5.0f;
        self->x = (s16)((0x260 - self->width) / 2);
        self->y = (s16)((0x1e0 - self->height) / 2);
        self->buttons[0] =
            (s16)(s32)((f32)(s32)self->x + gap);
        self->buttons[1] = buttonRowY(self);
        self->buttons[2] = (s16)(s32)(
            2.0f * gap + ((f32)(s32)self->x + first));
        self->buttons[3] = buttonRowY(self);
        self->buttons[4] = (s16)(s32)(
            3.0f * gap +
            (second + ((f32)(s32)self->x + first)));
        self->buttons[5] = buttonRowY(self);
        self->buttons[6] = (s16)(s32)(
            4.0f * gap +
            (third + (second + ((f32)(s32)self->x + first))));
        self->buttons[7] = buttonRowY(self);
        break;
    }
    }
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_common_subs off
void fn_801DCD3C(MessageBox* self) {
    s16 flags;
    u32 hasFace;
    f32 grow;
    s32 originX;
    s32 originY;
    s16 baseY;
    s32 dropY;
    s32 style;
    u8* line;
    s32 rowY;
    u8* hint = 0;
    s32 i;
    s16 x;
    s32 drop;

    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 1.2e+02f, 1.0f);
    fn_8000A248();
    if ((self->flags & 1) == 0) {
        return;
    }

    grow = fn_800067BC(0, 0.0f, 1.0f, (f32)(s32)self->timer, 5.0f);
    fn_8000A258();
    fn_80009D74(304.0f, 244.0f, 1.2e+02f, grow);
    fn_8000A248();

    originX = (s32)(0.5f * (f32)(s32)-self->width);
    originY = (s32)(0.5f * (f32)(s32)-self->height);

    fn_8000A258();
    fn_80009C0C(-1e+01f);
    fn_8000A248();

    if (self->kind == 0) {

        u32* pick;
        u32 fill;

        if ((self->flags & 4) != 0) {
            u32 warm = lbl_8036B620.rgba;
            pick = &warm;
        } else {
            u32 cool = lbl_8036B624.rgba;
            pick = &cool;
        }
        fill = *pick;
        fn_8007CFD8(&fill, (f32)(s32)(s16)originX, (f32)(s32)(s16)originY, (f32)(s32)self->width, (f32)(s32)self->height);
    } else {
        fn_8015A2D8(originX, originY, self->width, self->height,
                    0xff, 0x10);

        if (self->kind == 1 || self->kind == 2) {
            s16 frameY;
            s16 frameW;
            s32 frameH;

            fn_8000A258();
            fn_80009C0C(-1.0f);
            fn_8000A248();

            frameW = (s16)(self->width - 0x30);
            frameH = (s16)(self->height - 0x60);
            x = (s16)(originX + 0x18);
            frameY = (s16)(originY + 0x4c);

            fn_8000A258();
            fn_8000A174(0, 0x12);
            fn_8000A248();

            fn_80007898(4);
            fn_800077D8((f32)(s32)x, (f32)(s32)frameY, (f32)(s32)frameW,
                        0.0f);
            fn_800076AC(0xff, 0xff, 0xff, 0x4d);
            fn_80007884();

            fn_80007898(4);
            fn_800077D8((f32)(s32)x, (f32)(s32)(frameY + frameH),
                        (f32)(s32)frameW, 0.0f);
            fn_800076AC(0xff, 0xff, 0xff, 0x4d);
            fn_80007884();

            fn_80007898(4);
            fn_800077D8((f32)(s32)x, (f32)(s32)frameY, 0.0f,
                        (f32)(s32)frameH);
            fn_800076AC(0xff, 0xff, 0xff, 0x4d);
            fn_80007884();

            fn_80007898(4);
            fn_800077D8((f32)(s32)(x + frameW), (f32)(s32)frameY,
                        0.0f, (f32)(s32)frameH);
            fn_800076AC(0xff, 0xff, 0xff, 0x4d);
            fn_80007884();

            fn_8000A258();
            fn_80009C0C(-1.0f);
            fn_8000A248();
            fn_80007898(1);
            fn_800077D8((f32)(s32)(x + 1), (f32)(s32)(frameY + 1),
                        (f32)(s32)(frameW - 2), (f32)(s32)(frameH - 2));
            fn_800076AC(0, 0, 0, 0x4d);
            fn_80007884();

            fn_8000A258();
            fn_80009C0C(2.0f);
            fn_8000A248();
        }
    }

    fn_8000A258();
    fn_80009C0C(-3.0f);
    fn_8000A248();

    flags = self->flags;

    if (((flags & 4) >> 2) == 1) {
        drop = 0x28;
    } else {
        drop = 0;
    }
    hasFace = (u16)(flags & 4) > 0;

    if (hasFace == 1) {

        SheetImageHeader* size;
        s16 faceY;
        u16 wide;
        u16 tall;
        void* pack;

        pack = (void*)lbl_803674F4;
        size = (SheetImageHeader*)((u8*)*fn_8006EDD8(pack, 0x4d));
        faceY = (s16)(originY + 0x10);
        wide = size->width;
        tall = size->height;
        x = (s16)(originX + self->width / 2 - 0x18);

        fn_8000A258();
        fn_80009F90(pack, 0x4d, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007838((f32)(s32)x, (f32)(s32)faceY, 0.0f,
                    0.0f);
        fn_80007818((f32)(s32)(x + wide), (f32)(s32)(faceY + tall),
                    (f32)(u32)wide, (f32)(u32)tall);
        fn_80007884();
    }

    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();

    baseY = (s16)originY;
    line = (u8*)self;
    rowY = baseY + 0xe;
    dropY = (s16)drop;
    x = (s16)originX;
    for (i = 0; i < (s8)self->lineCount; i++) {
        f32 left = (f32)(s32)(x + self->width / 2) -
                   0.5f * (f32)fn_80010B78(line + 0x20, 1.0f, -1);

        fn_8001003C((s16)left, dropY + rowY, 1, 1, 0, 1.0f, 0.0f, line + 0x20);
        line += 0x41;
        rowY += BY_VERSION(0x18, 0x14);
    }

    if ((self->flags & 2) != 0) {
        switch ((s32)self->kind) {
        case 0:
            fn_8001003C(x + self->buttons[0] - self->x, baseY + self->buttons[1] + dropY - self->y, 1, 1, 0, 1.0f, 0.0f, fn_8000E0E4((u8*)"FM_YES"));
            fn_8001003C(x + self->buttons[2] - self->x, baseY + self->buttons[3] + dropY - self->y, 1, 1, 0, 1.0f, 0.0f, fn_8000E0E4((u8*)"FM_NO"));
            break;
        case 1: {
            style = 1;
            if ((s8)self->cursor == 0) {
                style = 7;
            }
            fn_8001003C(x + self->buttons[0] - self->x, baseY + self->buttons[1] + dropY - self->y, style, 1, 0, 1.0f, 0.0f, fn_8000E0E4((u8*)"FM_NORMAL"));

            style = 1;
            if ((s8)self->cursor == 1) {
                style = BY_VERSION(7, 1);
            }
            fn_8001003C(x + self->buttons[2] - self->x, baseY + self->buttons[3] + dropY - self->y, style, 1, 0, 1.0f, 0.0f, fn_8000E0E4((u8*)"FM_HARD"));

            style = 1;
            if ((s8)self->cursor == 2) {
                style = BY_VERSION(7, 1);
            }
            fn_8001003C(x + self->buttons[4] - self->x, baseY + self->buttons[5] + dropY - self->y, style, 1, 0, 1.0f, 0.0f, fn_8000E0E4((u8*)"FM_MANIAC"));
            break;
        }
        case 2: {
            style = 1;
            if ((s8)self->cursor == 0) {
                style = 7;
            }
            fn_8001003C(x + self->buttons[0] - self->x, baseY + self->buttons[1] + dropY - self->y, style, 1, 0, 1.0f, 0.0f, fn_8000E0E4((u8*)"FM_RND"));

            style = 1;
            if ((s8)self->cursor == 1) {
                style = 7;
            }
            fn_8001003C(x + self->buttons[2] - self->x, baseY + self->buttons[3] + dropY - self->y, style, 1, 0, 1.0f, 0.0f, fn_8000E0E4((u8*)"FM_HASUU"));
            break;
        }
        case 3: {
            style = 1;
            if ((s8)self->cursor == 0) {
                style = 7;
            }
            fn_8001003C(x + self->buttons[0] - self->x, baseY + self->buttons[1] + dropY - self->y, style, 1, 0, 1.0f, 0.0f, fn_8000E0E4((u8*)"Prologue"));

            style = 1;
            if ((s8)self->cursor == 1) {
                style = 7;
            }
            fn_8001003C(x + self->buttons[2] - self->x, baseY + self->buttons[3] + dropY - self->y, style, 1, 0, 1.0f, 0.0f, fn_8000E0E4((u8*)"Chapter9"));

            style = 1;
            if ((s8)self->cursor == 2) {
                style = 7;
            }
            fn_8001003C(x + self->buttons[4] - self->x, baseY + self->buttons[5] + dropY - self->y, style, 1, 0, 1.0f, 0.0f, fn_8000E0E4((u8*)"Chapter13"));

            style = 1;
            if ((s8)self->cursor == 3) {
                style = 7;
            }
            fn_8001003C(x + self->buttons[6] - self->x, baseY + self->buttons[7] + dropY - self->y, style, 1, 0, 1.0f, 0.0f, fn_8000E0E4((u8*)"Chapter16"));
            break;
        }
        }
    }

    switch ((s32)self->kind) {
    case 1:
        switch ((s32)(s8)self->cursor) {
        case 0:
            hint = (u8*)"FM_NORMAL_EX";
            break;
        case 1:
            hint = (u8*)"FM_HARD_EX";
            break;
        case 2:
            hint = (u8*)"FM_MANIAC_EX";
            break;
        }
        break;
    case 2:
        switch ((s32)(s8)self->cursor) {
        case 0:
            hint = (u8*)"FM_RND_EX";
            break;
        case 1:
            hint = (u8*)"FM_HASUU_EX";
            break;
        }
        break;
    }

    if (hint != 0) {
        u8 rows[7][0x41];
        s32 len;
        u8* src = (u8*)fn_8000E0E4(hint);
        u8* from = src;
        s32 count;

        count = len = 0;

        for (;;) {
            u8 c = *src;

            if ((s8)c == 0 || (s8)c == 0xa) {
                if (len > 0) {
                    memcpy(rows[count], from, len);
                }
                rows[count][len] = 0;
                count++;
                if ((s8)*src == 0) {
                    break;
                }
                src++;
                len = 0;
                from = src;
            } else {
                src++;
                len++;
            }
        }

        rowY = baseY + 0x52;
        for (i = 0; i < count; i++) {
            fn_8001003C(x + 0x28, dropY + (rowY + i * 0x18), 7, 1, 0, 1.0f, 0.0f, rows[i]);
        }
    }

    fn_8000A258();
    fn_80009C0C(13.0f);
    fn_8000A248();
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 1.2e+02f, 1.0f);
    fn_8000A248();
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma dont_inline off
void fn_801DDAC8(u16* messageBox) {
    MessageBox* box = (MessageBox*)messageBox;
    switch (box->state) {
    case 0:
        box->flags = 0;
        break;
    case 100:
        box->flags |= 1;
        box->state = 110;
    case 110:
        box->timer++;
        if (box->timer >= 5) box->timer = 5;
        break;
    case 200:
        box->flags |= 1;
        box->state = 210;
    case 210:
        box->timer--;
        if (box->timer < 1) {
            box->timer = 0;
            box->state = 0;
            box->flags = 0;
        }
        break;
    }
    fn_801DC588((MessageBox*)messageBox);
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801DDBA8(MessageBox* box, void* text, u8 prompt, u8 face, s32 kind) {
    s32 rows;
    char* at;
    char* from;
    s32 len;
    f32 lineWide;

    memset(box, 0, sizeof(MessageBox));
    box->state = 0;
    box->flags = 0;
    box->timer = 0;
    box->state = 100;
    box->kind = (s16)kind;
    if (face != 0) {
        box->flags = (s16)(box->flags | 4);
    } else {
        box->flags = (s16)(box->flags & ~4);
    }

    box->width = 200;
    if (box->kind == 1 || box->kind == 2 || box->kind == 3) {
        box->width = 400;
    }

    at = (char*)fn_8000E0E4(text);
    rows = len = 0;
    from = at;
    for (;;) {
        if (*at == 0 || *at == 0xa) {
            if (len > 0) {
                memcpy(box->lines[rows], from, len);
            }
            box->lines[rows][len] = 0;
            lineWide = (f32)(s32)fn_80010B78(box->lines[rows], 1.0f, -1);
            if (lineWide > (f32)(s32)box->width) {
                box->width = (s16)lineWide;
            }
            rows++;
            if (*at == 0) {
                break;
            }
            at++;
            len = 0;
            from = at;
        } else {
            at++;
            len++;
        }
    }
    box->lineCount = (s8)rows;

    box->width = (s16)(box->width + 0x18);
    s32 textHigh = box->lineCount * MESSAGE_LINE_HEIGHT;
    textHigh += (prompt != 0) ? MESSAGE_LINE_HEIGHT : 0;
    s32 high = textHigh;
    high += ((box->flags >> 2) & 1) ? 0x28 : 0;
    box->height = (s16)(high + 0x20);
    if (box->kind == 1 || box->kind == 2) {
        box->height = (s16)(box->height + 0x88);
    }
    if (box->kind == 3) {
        box->height = (s16)(box->height + 0xa);
    }
    if (prompt != 0) {
        box->flags = (s16)(box->flags | 2);
    }
    fn_801DC588(box);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801DDDE8(s32 frames, void* owner) {
    FileMenuWaitNode* p = (FileMenuWaitNode*)fn_8000CAA0(lbl_80299C74, owner);
    p->elapsed = 0.0f;
    p->frames = (f32)frames;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801DDE44(FileMenuWaitNode* fileMenuWait) {
    fileMenuWait->elapsed += 1.0f;
    if (fileMenuWait->elapsed >= fileMenuWait->frames)
        fn_8000C188(fileMenuWait);
}
#pragma dont_inline reset

#pragma dont_inline off

static inline ChapterWindow* chapterWindowFor(ChapterWindow* w, s32 chapter) {
    s32 i;

    for (i = 0; i < 0x28; w++, i++) {
        if (chapter == w->chapter) {
            return w;
        }
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801DDE88(s16 x, s16 y, s32 key) {
    void* icon;
    ChapterWindow* e = chapterWindowFor(lbl_80299A78, key);

    icon = e ? e->art : 0;
    if (icon != 0) {
        void** sheet = fn_8006EDD8(icon, 0);
        u32 w = ((u16*)*sheet)[1];
        u32 h = ((u16*)*sheet)[0];
        fn_8000A258();
        fn_80009F90(icon, 0, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_80007838((f32)(s32)x, (f32)(s32)y, 0.0f, 0.0f);
        fn_80007818((f32)(s32)(x + w), (f32)(s32)(y + h), (f32)w, (f32)h);
        fn_80007884();
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801DE074(void) {
    s32 i;
    fn_8000BF00(lbl_80299C58);
    for (i = 0; i < 0x28; i++) {
        if (*(u32*)((u8*)lbl_80299A78 + i * 0xc + 0x8) != 0) {
            fn_8006EDA0((u8*)lbl_80299A78 + i * 0xc + 0x8);
        }
        *(u32*)((u8*)lbl_80299A78 + i * 0xc + 0x8) = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma dont_inline reset
#pragma opt_loop_invariants reset

#pragma dont_inline off
#pragma opt_loop_invariants off
static inline ChapterWindow* chapterWindowsReset(void) {
    ChapterWindow* table;
    ChapterWindow* w;
    s32 i;

    table = (ChapterWindow*)lbl_80299A78;
    for (i = 0, w = table; i < 0x28; i++, w++) {
        if (w->art != 0) {
            fn_8006EDA0(&w->art);
        }
        w->art = 0;
    }
    return table;
}
#pragma dont_inline reset
#pragma opt_loop_invariants reset

#pragma dont_inline off
#pragma opt_loop_invariants off
void fn_801DE0EC(s32* list0, void* owner) {
    u8 art[BY_VERSION(48, 64)];
    ChapterWindow* w;
    ChapterWindow* table;
    s32* list = list0;

    fn_8000BF00(lbl_80299C58);
    table = chapterWindowsReset();
    for (; *list != -1; list++) {
        w = chapterWindowFor(table, *list);
        if (w != 0) {
            sprintf(art, (u8*)"window/chapter2/%s", w->name);
            fn_8005C8B4(art);
        }
    }
    fn_8000CAA0(lbl_80299C58, owner);
}
#pragma dont_inline reset
#pragma opt_loop_invariants reset

#pragma dont_inline on
#pragma opt_loop_invariants off
void fn_801DE274(void) {
    u8 art[BY_VERSION(44, 60)];
    ChapterWindow* w = (ChapterWindow*)lbl_80299A78;
    s32 i;

    for (i = 0; i < 0x28; i++) {
        sprintf(art, (u8*)"window/chapter2/%s", w[i].name);
        if ((fn_8005C6A0(art) & 0x2000) != 0) {
            fn_8006EEFC(&w[i].art, art);
        }
    }
}
#pragma dont_inline reset
#pragma opt_loop_invariants reset

#pragma dont_inline on
void fn_801DE2FC(void* node) {
    if ((u8)fn_8005BB2C(node) != 0)
        fn_8000C188(node);
}
#pragma dont_inline reset

void fn_801DE338(u32* systemData) {
    systemData[0] = (u32)-1;
    systemData[1] = (u32)-1;
    ((u8*)systemData)[0x44] = 1;
}

#pragma dont_inline off
u32 fn_801DE350(CardSaveBlock* cardSaveBlock) {
    return cardSaveBlock->ownerSlot;
}
#pragma dont_inline reset

#pragma dont_inline off
u32 fn_801DE358(SystemData* systemData) {
    return systemData->saveSlot;
}
#pragma dont_inline reset

#pragma dont_inline off
u32 fn_801DE360(SystemData* systemData) {
    return 1;
}
#pragma dont_inline reset

#pragma dont_inline off
u32 fn_801DE368(CardSaveBlock* cardSaveBlock) {
    return cardSaveBlock->chapter;
}
#pragma dont_inline reset

#pragma dont_inline off
u32 fn_801DE370(PadRecord* padRecord) {
    return padRecord->slowRepeat;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_801DE378(MessageBox* messageBox) {
    memset(messageBox, 0, 0x1ea);
    messageBox->state = 0;
    messageBox->flags = 0;
    messageBox->timer = 0;
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801DE3BC(MessageBox* messageBox, s32 answer) {
    messageBox->cursor = answer;
}
#pragma dont_inline reset

#pragma dont_inline off
void fn_801DE3C4(MessageBox* messageBox) {
    messageBox->state = 0xc8;
}
#pragma dont_inline reset

#pragma dont_inline off
u32 fn_801DE3D0(void* gameData) {
    return ((GameData*)gameData)->chapter;
}
#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
void fn_801DF5D8(void* image, void* owner);
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
void fn_801E00EC(void* image, void* owner);
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
void fn_801E080C(u8** image);

void* fn_801E09B4(void* image);
#pragma dont_inline off
#pragma dont_inline on
void fn_801E0B48(void* cardImage, u32 file, u32 size, void* owner);
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
void fn_801E1018(u8** image, u32 slot, void* arg);
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
void fn_801E1440(void* cardImage, s32 difficulty, s32 playthroughFlag);
#pragma dont_inline off
#pragma dont_inline on
void fn_801E1498(void* cardImage, u32 file, u32 dest, u32 size, void* owner);
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
void fn_801E21EC(u8** image, u32 slot);
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
void fn_801E2594(void* card);
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
void fn_801E3118(void** out, void* owner, u32 slot);
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
void fn_801E323C(void** image, void* owner);
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
s32 fn_801E3620(SystemData* systemData);
#pragma dont_inline off

void fn_801DE338(u32* systemData);

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
void fn_801E3A60(void* record, u32* hours, u32* minutes, u32* seconds);

#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline off

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
