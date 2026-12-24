#ifndef GAME_SAVE_MEMORY_CARD_MENU_H
#define GAME_SAVE_MEMORY_CARD_MENU_H

#include <dolphin/types.h>

struct PadRecord;

struct SaveSlotRow;

struct FileMenuCursor;

struct MessageBox;

struct CardSaveBlock;

struct FileMenuWaitNode;

struct FileMenuMessWinNode;

struct FileMenuNode;

struct FileMenuWheel;

struct FileMenuCurtain;

struct FileMenuCursor;

struct FileMenuButton;

struct SystemData;

#ifdef __cplusplus
extern "C" {
#endif

void fn_801D3AE0(void* owner);
void fn_801D3B14(void* owner);
void fn_801D3B7C(void* owner);
void fn_801D3BD0(struct FileMenuNode* fileMenu);
void fn_801D3C88(struct FileMenuNode* fileMenu);
void fn_801D3D3C(u8* selfRaw);
u8 fn_801D8840(struct SaveSlotRow* saveSlotRow);
void fn_801D8854(struct SaveSlotRow* saveSlotRow, void* sfx);
void fn_801D888C(struct FileMenuCurtain* fileMenuCurtain, s16 depth);
void fn_801D8894(struct FileMenuWheel* fileMenuWheel);
void fn_801D88B0(void* curtain, u8 alpha);
void fn_801D88B8(SaveSlotRow* row, void* menu, u8 fresh);
void fn_801D8C0C(struct SaveSlotRow* saveSlotRow, s32 slot);
void fn_801D8C64(struct FileMenuButton* self, s16 kind, u16 side);
void fn_801D8D58(struct SaveSlotRow* saveSlotRow);
void fn_801D8D68(struct FileMenuButton* fileMenuButton);
void fn_801D8D78(struct FileMenuCursor* cursor, s16 toCol, s16 toRow, u8 wrap, u8 fast);
void fn_801D8E08(void* cursor);
void fn_801D8E18(struct FileMenuCursor* fileMenuCursor, s16 x, s16 y, u8 bobbingArrow, u8 styleBit4);
void fn_801D8E80(struct FileMenuNode* fileMenu);
void fn_801D9FA4(SaveSlotRow* self);
void fn_801DB5B4(void* slotRow, void* menuRaw);
void fn_801DBD84(struct FileMenuNode* fileMenu);
void fn_801DBEA8(void* selfRaw, u16 side);
s32 fn_801DBFF8(void);
void* fn_801DC070(void* slotIndex);
void* fn_801DC0CC(void);
void* fn_801DC10C(void* slotIndex);
void fn_801DC1C8(struct FileMenuMessWinNode* fileMenuMessWin);
void fn_801DC1F0(void* fileMenuMessWinNode);
void fn_801DC454(FileMenuMessWinNode* self);
void fn_801DC588(MessageBox* self);
void fn_801DCD3C(struct MessageBox* self);
void fn_801DDAC8(u16* messageBox);
void fn_801DDDE8(s32 frames, void* owner);
void fn_801DDE44(struct FileMenuWaitNode* fileMenuWait);
void fn_801DDE88(s16 x, s16 y, s32 key);
void fn_801DE074(void);
void fn_801DE0EC(s32* list0, void* owner);
void fn_801DE274(void);
void fn_801DE2FC(void* node);
u32 fn_801DE350(struct CardSaveBlock* cardSaveBlock);
u32 fn_801DE358(struct SystemData* systemData);
u32 fn_801DE360(struct SystemData* systemData);
u32 fn_801DE368(struct CardSaveBlock* cardSaveBlock);
u32 fn_801DE370(struct PadRecord* padRecord);
void fn_801DE378(struct MessageBox* messageBox);
void fn_801DE3BC(struct MessageBox* messageBox, s32 answer);
void fn_801DE3C4(struct MessageBox* messageBox);
u32 fn_801DE3D0(void* gameData);

#ifdef __cplusplus
}
#endif

#endif
