#ifndef GAME_UNIT_RECORD_H
#define GAME_UNIT_RECORD_H

#include <dolphin/types.h>
#include "game/itemslot_type.h"
#include "game/record/unit_figure.h"

typedef struct Unit Unit;
struct Unit {
      struct UnitFigure figure;
      struct Unit* prev;
      struct Unit* next;
      u8* person;
      u8* job;
      u8* team;
      struct Unit* partner;
      u8 id;
      u8 title;
      u8 level;
      u8 exp;
      u8 transformGauge;
      u8 hate;
      s8 col;
      s8 row;
      u32 flags;
      union {
        u16 counters[2];
        u8 bytes[4];
    } status;
      u8 hp;
      u8 buildBonus;
      u8 moveBonus;
      u8 statBonus[8];
      u8 _1b3;
      u8 growthCounters[8];
      u8 skillFlags[16];
      ItemSlot items[4];
      ItemSlot skills[4];
      u8 weaponRanks[8];
      u8 supportPoints[10];
      u8 supportCounters[10];
      u16 battles;
      u16 wins;
      u16 chapterKills;
      u16 squaresMoved;
      u16 record230;
      u16 record232;
      u8 deathChapter;
      u8 record235;
      u8 badge;
      u8 _237;
      u32 aiScripts[2];
      u32 aiControl;
      u32 aiMoveType;
      u8 aiPriority;
      u8 _249[3];
      u32 turnOrderKey;
      u8 aiScriptPos[2];
      u8 _252[2];
      u32 aiFlags;
      u16 aiSteps[2];
      u32 aiFinished;
      u8 trail[0x20];
};
typedef char UnitSizeIs0x280[sizeof(void*) != 4 || sizeof(struct Unit) == 0x280 ? 1 : -1];

typedef struct BattleUnit BattleUnit;
struct BattleUnit {
      struct Unit unit;
      struct Unit* real;
      ItemSlot weapon;
      ItemSlot activeSlot;
      s8 weaponSlot;
      u8 hitResult;
      u8 effective;
      u8 _297;
      s16 attack;
      s16 defence;
      s16 attackSpeed;
      s16 hit;
      s16 avoid;
      s16 battleHit;
      s16 critical;
      s16 critEvade;
      s16 battleCritical;
      s16 damage;
      s16 drainHp;
      u16 effectiveFlags;
      u8* terrain;
      s8 terrainDefence;
      s8 terrainResistance;
      s8 terrainAvoid;
      u8 shownMaxHp;
      u8 shownHp;
      u8 _2b9;
      s16 shownAttack;
      s16 shownDefence;
      s16 shownHit;
      s16 shownCritical;
      s16 baseAttack;
      s16 hitBonus;
      u8 rankGain;
      u8 weaponBroke;
      s8 weaponUses;
      u8 expGain;
      u8 triangleAttack;
      u8 noDouble;
      u8 counterOwed;
      u8 _2cd;
      s16 totalDamage;
      u8 _2d0[6];
      u8 acted;
      u8 levelGains[8];
      u8 _2df;
};
typedef char BattleUnitSizeIs0x2e0[sizeof(void*) != 4 || sizeof(struct BattleUnit) == 0x2e0 ? 1 : -1];

#endif
