#ifndef GAME_RECORD_BATTLE_ACTOR_FIELDS_H
#define GAME_RECORD_BATTLE_ACTOR_FIELDS_H

#include <dolphin/types.h>
#include "game/record/scene_placement_fields.h"

struct ActorNode;

typedef struct BattleActorFields BattleActorFields;
struct BattleActorFields {
      struct ScenePlacementFields base;
      u32 hitFrames;
      s32 clipFrame;
      u8 playing;
      u8 loop;
      u8 _0d2[0xa];
      void* scene;
      struct ActorNode* rig;
      f32 aimPoint[3];
      u8 _0f0[0x28];
      void* followed;
      void* weapon;
      void* secondWeapon;
      f32 moveSpeed;
      f32 reach;
      s32 jumpAttackFirst;
      s32 jumpAttackSecond;
      s32 jumpCritical1;
      s32 jumpCritical2;
      s32 jumpSpecial;
      s32 attackSwing;
      s32 attackKind;
      s32 hitKind;
      s32 hitEffectDelay;
      f32 damageRecoil;
      u32 prefix[3];
      u32 clipName[3];
      u32 idleName[3];
      u32 animName[3];
      u8 carryRootShift;
      u8 _185[0x3];
      s32 blendFrames;
      s32 runBlendFrames;
      s32 standBlendFrames;
      u8 _194[0x1];
      u8 approaching;
      u8 _196[0x2];
      s32 hitCount;
      s32 flyingType;
      u8 flightActive;
      u8 flyAwayAtEnd;
      u8 shotFlagA;
      u8 shotFlagB;
      u8 noRunClip;
      u8 multiStrike;
      u8 noStanceReturn;
      u8 shotId;
      u8 attackActive;
      u8 _1a9[0x3];
      void* shotData;
      f32 margin;
      u8 eventDone[0x1];
      u8 hideAfterClip;
      u8 largeModel;
      u8 _1b7[0x1];
      s32 strikeCount;
      u8 clipMap[0x10];
      s32 groundKind;
      s32 surfaceKind;
      u8 _1d4[0x4];
};
typedef char BattleActorFieldsSizeIs0x1d8[sizeof(void*) != 4 || sizeof(struct BattleActorFields) == 0x1d8 ? 1 : -1];

#endif
