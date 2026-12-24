#ifndef GAME_GAME_DATA_RECORD_H
#define GAME_GAME_DATA_RECORD_H

#include <dolphin/types.h>

typedef struct GameData GameData;
struct GameData {
      u8 _000[0x10];
      u8 chapter;
      u8 phase;
      s16 turn;
      u8 teamControl[4];
      s32 funds;
      s32 bonusExp;
      u8 terms[0x30];
      u8 reinforceCalls;
      u8 forged;
      s8 savedCol;
      s8 savedRow;
      u8 chapterStage;
      u8 basesEntry;
      u8 spareDeploySlots;
      u8 playthrough;
      u64 playTime;
      u64 clearTime;
      s32 fundsEarned;
      s32 fundsSpent;
      s16 battleExp;
      s16 achievementScore;
      u8 tutorialsUnlocked[0x10];
      u32 tutorialsLearned[4];
      u8 _094[8];
      u8 options[3];
      u8 levelUpMode;
      u8 gridOpacity;
      u8 brightness;
      u8 screenAndVolume[4];
      u8 difficulty;
      u8 _0a7;
      u8 infoPage;
      u8 unitListPage;
      u8 unitListFlags;
      u8 _0ab;
      u32 screenUnit;
      u32 listUnit;
      u8 chapterTable[0x30c];
      u8 biorhythmSeed[4];
      u8 warRecords[0x140];
      char chapterName[0x18];
      u8 fileNumber;
      u8 cursorState;
      u8 prevChapter;
      u8 _51f[5];
      f32 cursorCol;
      f32 cursorRow;
      f32 cameraGoalX;
      f32 cameraGoalY;
      f32 sceneryCol;
      f32 sceneryRow;
      f32 cameraGoalZ;
      u8 _540[4];
      u8 prepSquares[2];
      u8 _546[0x32];
};
typedef char GameDataSizeIs0x578[sizeof(void*) != 4 || sizeof(struct GameData) == 0x578 ? 1 : -1];

#endif
