#pragma force_active on
#include <dolphin/types.h>
#include "game/record/item_data.h"
#include "game/map_record.h"

#include "game/map/command_buffer_clear.h"
#include "game/map/map_reach_buffer.h"
#include "game/unit/item_range.h"
extern "C" {

#include "game/alloc.h"
#include "game/unit_record.h"

extern "C" void  fn_8002011C(void*, u8, u8, u8, u8);

extern u8   lbl_80284CE0[];
extern u8   lbl_80284CC0[];

extern Map lbl_802CA518;
extern u8   lbl_802EF4E0[];
extern u8   lbl_80284E20[];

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

static inline s32 mapWidth(void) {
    return lbl_802CA518.width;
}

static inline s32 mapHeight(void) {
    return lbl_802CA518.height;
}

static inline s16 reachCost(s32 square) {
    return (lbl_802CA518.costPlane)[square];
}

static inline void visitSquaresInReach(MapVisitor* v, s8 minCost) {
    s8 row;
    s8 col;

    for (row = 0; row < mapHeight(); row++) {
        for (col = 0; col < mapWidth(); col++) {
            if (reachCost(row * 64 + col) >= minCost) {
                visitSquare(v, col, row);
            }
        }
    }
}

struct RangeVisitor : UnitVisitor {
      s32 minRange;
};

static inline u8 itemMinRange(ItemData* item) {
    return item->minRange;
}

static inline void markReachAlt(Unit* holder, ItemData* item) {
    u8 minRange = itemMinRange(item);
    s8 row = fn_8003F214((u8*)holder);
    s8 col = unitCol(holder);

    fn_8002011C((u8*)&lbl_802CA518, col, row, minRange, fn_8001DDBC(item));
}

void fn_8002BEFC(u8* unit, ItemData* item) {
    RangeVisitor v;

    v.vtable = lbl_80284E20;
    v.vtable = lbl_80284CE0;
    v.owner = unit;
    v.vtable = lbl_80284CC0;
    fn_8002F728((void*)lbl_802EF4E0);
    fn_80022FD8((u8*)&lbl_802CA518, 6);
    markReachAlt((Unit*)v.owner, item);
    v.minRange = item->minRange;
    visitSquaresInReach(&v, v.minRange);
}

namespace _merged_fn_80033220 {
extern "C" {

void fn_80033080(void);

#pragma init (fn_80033080)

}
}

}
