#ifndef GAME_RECORD_BATTLE_TOOL_WINDOW_FIELDS_H
#define GAME_RECORD_BATTLE_TOOL_WINDOW_FIELDS_H

#include <dolphin/types.h>

typedef struct BattleToolWindowFields BattleToolWindowFields;
struct BattleToolWindowFields {
      u8 _000[0x424];
      void* attackerModel;
      void* defenderModel;
      void* thirdModel;
      void* attackerSkin;
      void* defenderSkin;
      void* thirdSkin;
      void* attackerWeapon;
      void* defenderWeapon;
      void* thirdWeapon;
      void* terrain;
      void* music;
      void* sky;
      void* faceA;
      void* faceB;
      void* faceC;
      void* faceD;
      void* mode;
      void* clearModelFlagChoice;
      void* counter;
      void* active;
      void* flagChoice;
      void* shotList;
};
typedef char BattleToolWindowFieldsSizeIs0x47c[sizeof(void*) != 4 || sizeof(struct BattleToolWindowFields) == 0x47c ? 1 : -1];

#endif
