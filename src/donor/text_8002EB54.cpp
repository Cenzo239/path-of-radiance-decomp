#pragma force_active on
#include <dolphin/types.h>
#include "game/record/path_node.h"
#include "game/record/target_picker_node.h"
#include <game/cmdhandler.h>

#include "game/map/map_cursor_set_world_pos.h"
#include "game/script/node_system.h"
extern "C" {

#include "game/alloc.h"
#include "game/game_data_record.h"

extern u8   lbl_80285028[];
extern const float  lbl_80368E08;

extern GameData lbl_80330708;
extern u8   lbl_802EF4E0[];

extern const float lbl_80368E08;

#pragma dont_inline off

struct PathTable {
    s32 count;
    u32 _4;
    PathNode nodes[1];
};

#define gCursorPath (*(PathTable*)lbl_802EF4E0)

static inline PathNode* pathFirst(void) {
    if (gCursorPath.count <= 0) {
        return 0;
    }
    return &gCursorPath.nodes[0];
}

static inline PathNode* pathNodeAt(s8 col, s8 row) {
    s32 i;

    for (i = 0; i < gCursorPath.count; i++) {
        if (col == gCursorPath.nodes[i].col && row == gCursorPath.nodes[i].row) {
            return &gCursorPath.nodes[i];
        }
    }
    return 0;
}

static inline void pathLinkRing(void) {
    s32 i;

    for (i = 0; i < gCursorPath.count; i++) {
        PathNode* before = &gCursorPath.nodes[(i + gCursorPath.count - 1) % gCursorPath.count];
        PathNode* after = &gCursorPath.nodes[(i + 1) % gCursorPath.count];

        gCursorPath.nodes[i].prev = before;
        gCursorPath.nodes[i].next = after;
    }
}

void* fn_8002EB54(void* cmdHandler, void* owner) {
    TargetPickerNode* walker;
    CmdHandler* handler = (CmdHandler*)cmdHandler;
    PathNode* node;
    if (owner != 0) {
        walker = (TargetPickerNode*)fn_8000CAA0(lbl_80285028, (s32)owner);
    } else {
        walker = (TargetPickerNode*)fn_8000CAF0(lbl_80285028, (u32)((void*)3));
    }
    walker->startCol = (s8)lbl_80330708.cursorCol;
    walker->startRow = (s8)lbl_80330708.cursorRow;

    pathLinkRing();
    walker->handler = handler;

    node = pathFirst();
    walker->pathNode = node;
    if (node != 0) {
        walker->lastNode = node;
    }

    {
        s8 row = pathFirst()->row;
        s8 col = pathFirst()->col;

        walker->prevCol = walker->col;
        walker->prevRow = walker->row;
        walker->x = lbl_80368E08 + (f32)col;
        walker->y = lbl_80368E08 + (f32)row;
        walker->col = (s8)walker->x;
        walker->row = (s8)walker->y;
    }
    if (walker->prevCol != walker->col || walker->prevRow != walker->row) {
        node = pathNodeAt(walker->col, walker->row);
        walker->pathNode = node;
        if (node != 0) {
            walker->lastNode = node;
        }
    }

    PathNode* a = pathFirst();
    s8 c = a->col;
    PathNode* b = pathFirst();
    s8 r = b->row;
    fn_8014CBD8((GameData*)(&lbl_80330708), (f32)c, (f32)r);
    handler->overlayStart(walker);
    *(u32*)handler = 0;
    handler->updatePreview(walker);
    *((u8*)&lbl_80330708.cursorState) = 0x10;
    return walker;
}

namespace _merged_fn_80033220 {
extern "C" {

void fn_80033080(void);

#pragma init (fn_80033080)

}
}

}
