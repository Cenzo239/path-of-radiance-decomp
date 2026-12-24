#ifndef GAME_CLASS_UNIT_LIST_CLASS_ANIM_COLUMN_H
#define GAME_CLASS_UNIT_LIST_CLASS_ANIM_COLUMN_H

#include <dolphin/types.h>

struct UnitListClassAnimColumnHead {
    u8 head[0x4c];
};

struct UnitListClassAnimColumn : UnitListClassAnimColumnHead {
    virtual void* cellText(void*, u32);
    virtual s32 sortValue(void*, s32);
    virtual void* columnTitle(s32);
    virtual void drawIcon(void*, f32, f32);
    virtual void drawBanner(void*, f32, f32);
    virtual void drawCell(void*, s32, s32, f32, f32);
    virtual void columnRect(s32, s32*, s32*, s32*, s32*);
};

struct UnitListEmptyColumn : UnitListClassAnimColumn {
};

struct UnitListBaseStatsColumn : UnitListEmptyColumn {
};

struct UnitListClassLevelColumn : UnitListEmptyColumn {
};

struct UnitListCombatStatsColumn : UnitListEmptyColumn {
};

struct UnitListEquipStatsColumn : UnitListEmptyColumn {
};

struct UnitListLinkCondColumn : UnitListEmptyColumn {
};

struct UnitListSkillsColumn : UnitListEmptyColumn {
};

struct UnitListTalkColumn : UnitListEmptyColumn {
};

struct UnitListWeaponRanksColumn : UnitListEmptyColumn {
};

#endif
