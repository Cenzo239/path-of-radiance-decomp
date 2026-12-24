#pragma force_active on
#include <dolphin/types.h>
#include "game/map_record.h"

#include "game/map/map_move_costs.h"
#include "game/map/map_reach_fill.h"
extern "C" {

extern "C" void  fn_8002F6E8(void*, s8, s8, u8, u8);
#include "game/alloc.h"
#include "game/unit_record.h"

extern "C" u8    fn_8003DD20(void*, void*);
extern "C" u8    fn_8001F85C(void*, s8, s8, s8, s8);

extern Map lbl_802CA518;
extern u8   lbl_802EF4E0[];

struct MapVisitor {
      const u8* vtable;
};

struct UnitVisitor : MapVisitor {
      u8* owner;
};

class MapVisitorSlots {
public:
    virtual void visitUnit(u8* unit);
    virtual void visitSquare(s8 col, s8 row);
};

static inline void visitUnit(MapVisitor* v, u8* unit) {
    ((MapVisitorSlots*)v)->visitUnit(unit);
}

static inline void visitSquare(MapVisitor* v, s8 col, s8 row) {
    ((MapVisitorSlots*)v)->visitSquare(col, row);
}

static inline s8 unitCol(Unit* unit) {
    return unit->col;
}

static inline s8 fn_8003F214(u8* unit) {
    return ((Unit*)unit)->row;
}

static inline u8 squareTerrain(s32 col, s32 row) {
    return ((u8*)&lbl_802CA518 + col + (row << 6))[0x100d];
}

static inline void targetListPushUnit(Unit* unit, s32 extra) {
    fn_8002F6E8((void*)lbl_802EF4E0, unitCol(unit), fn_8003F214((u8*)unit), unit->id, extra);
}

struct ShoveVisitor : UnitVisitor {
      s32 distance;
};

void fn_8002C9A0(ShoveVisitor* v, Unit* unit) {
    s8 dCol;
    s8 dRow;
    s8 col;
    s8 row;

    if (!fn_8003DD20(v->owner, unit)) {
        return;
    }
    row = fn_8003F214((u8*)unit);
    col = unitCol(unit);
    if (squareTerrain(unitCol(unit), fn_8003F214((u8*)unit)) == 0x16) {
        return;
    }
    dCol = *(u8*)&unit->col - v->owner[0x19e];
    dRow = *(u8*)&unit->row - v->owner[0x19f];
    fn_800227F8((Map*)(&lbl_802CA518), (void*)unit->job);
    if ((lbl_802CA518.unitIds)[(s8)(col + dCol) + ((s8)(row + dRow) << 6)] != 0) {
        return;
    }
    if ((lbl_802CA518.squareFlags)[(s8)(col + dCol) + ((s8)(row + dRow) << 6)] != 0) {
        return;
    }
    if ((s16)fn_8002134C((u8*)&lbl_802CA518, col + dCol, row + dRow) > 30000) {
        return;
    }
    if (!fn_8001F85C((u8*)&lbl_802CA518, col, row, col + dCol, row + dRow)) {
        return;
    }
    if (v->distance == 2) {
        row += dRow;
        col += dCol;
        if ((lbl_802CA518.unitIds)[(s8)(col + dCol) + ((s8)(row + dRow) << 6)] != 0) {
            return;
        }
        if ((lbl_802CA518.squareFlags)[(s8)(col + dCol) + ((s8)(row + dRow) << 6)] != 0) {
            return;
        }
        if ((s16)fn_8002134C((u8*)&lbl_802CA518, col + dCol, row + dRow) > 30000) {
            return;
        }
        if (!fn_8001F85C((u8*)&lbl_802CA518, col, row, col + dCol, row + dRow)) {
            return;
        }
    }
    targetListPushUnit(unit, 0);
}

void fn_8002F6E8(void* list, s8 col, s8 row, u8 unitId, u8 extra);

namespace _merged_fn_80033220 {
extern "C" {

void fn_80033080(void);

#pragma init (fn_80033080)

}
}

}
