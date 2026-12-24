#ifndef GAME_RECORD_CARD_SAVE_BLOCK_H
#define GAME_RECORD_CARD_SAVE_BLOCK_H

#include <dolphin/types.h>
#include "game/system_data_record.h"

#define CARD_SAVE_MAGIC 0x4645384A
#define CARD_SAVE_BUILD 0x20050201

typedef struct CardSaveBlock CardSaveBlock;
struct CardSaveBlock {
      u8 _000[0x40];
      u32 magic;
      u32 build;
      u32 stamp;
      s32 size;
      u32 checksum;
      u8 _054[0x4];
      u64 playTime;
      u8 kind;
      u8 fileNumber;
      u8 slot;
      u8 ownerSlot;
      u8 chapter;
      u8 stage;
      u8 difficulty;
      u8 _067[0x9];
      struct SystemData system;
      u8 body[0x3f48];
};
typedef char CardSaveBlockSizeIs0x4000[sizeof(void*) != 4 || sizeof(struct CardSaveBlock) == 0x4000 ? 1 : -1];

#endif
