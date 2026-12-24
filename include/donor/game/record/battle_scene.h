#ifndef GAME_RECORD_BATTLE_SCENE_H
#define GAME_RECORD_BATTLE_SCENE_H

#include <dolphin/types.h>

struct ActorNode;

typedef struct BattleScene BattleScene;
struct BattleScene {
      u8 _000[0x5c];
      u32 name[3];
      u8 _068[0x3c];
      s32 boneIndex;
      s32 roomFlag;
      s32 footEffect;
      s32 footSound;
      void* unitPack;
      struct ActorNode* model;
      struct ActorNode* shadow;
      void* weaponPack;
      struct ActorNode* weaponModel;
      struct ActorNode* weaponShadow;
      void* backgroundPack;
      struct ActorNode* background;
      u32 frame;
};
typedef char BattleSceneSizeIs0xd8[sizeof(void*) != 4 || sizeof(struct BattleScene) == 0xd8 ? 1 : -1];

#endif
