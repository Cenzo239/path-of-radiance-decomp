#include <dolphin/types.h>
#include "game/record/grid_cell.h"
#include "game/macros.h"
#include "game/map/command_entry_at.h"

extern "C" s32 fn_8011C018(GridCell*, void*);
extern "C" s32 fn_8011C164(GridCell*, void*);
extern "C" s32 fn_8011C2B8(GridCell*, void*);
extern "C" s32 fn_8011C404(GridCell*, void*);

#include "game/alloc.h"

extern u8 lbl_802EF4E0[];

#pragma dont_inline off

static inline void cellBelowConsider(GridCell* self, GridCell* e, s16& best, GridCell*& found) {
    s16 dist;
    s8 sy;
    s8 ex8;
    s8 ey;
    long ex;
    s32 dy;
    long dx;

    ey = e->y;
    sy = self->y;
    if (sy < ey) {
        dy = ABS(sy - ey);
        ex8 = e->x;
        ex = ex8;
        dx = ABS((s8)self->x - ex);
        dist = dx + dy;
        if (best >= dist) {
            if (found != 0 && best == dist) {
                u8 better;
                if (found->y == ey) {
                    better = found->x > ex8;
                } else {
                    better = found->y > ey;
                }
                if (better == 0) {
                    return;
                }
            }
            best = dist;
            found = e;
        }
    }
}

extern "C" s32 fn_8011C018(GridCell* self, void* ignored) {
    s16 best = 0x7fff;
    GridCell* found = 0;
    s32 i;
    GridCell* pick;

    for (i = 0; i < *(s32*)lbl_802EF4E0; i++) {
        GridCell* e = (GridCell*)fn_8002F658(lbl_802EF4E0, i);
        if (self != e) {
            cellBelowConsider(self, e, best, found);
        }
    }
    if (found != 0) {
        pick = found;
    } else {
        pick = self;
    }
    self->down = pick;
    return (found != 0) ? 1 : 0;
}
#pragma dont_inline on

extern "C" s32 fn_8011C164(GridCell* self, void* ignored) {
    s16 best = 0x7fff;
    GridCell* found = 0;
    s32 i;
    GridCell* pick;

    for (i = 0; i < *(s32*)lbl_802EF4E0; i++) {
        GridCell* e = (GridCell*)fn_8002F658(lbl_802EF4E0, i);
        if (self != e) {
            s8 ex = e->x;
            s8 sx = self->x;
            if (sx < ex) {
                s16 dist = ABS(sx - ex) + ABS((s8)self->y - (long)e->y);
                if (best >= dist) {
                    if (found != 0 && best == dist) {
                        u8 better;
                        if (found->x == ex) {
                            better = e->y > found->y;
                        } else {
                            better = found->x > ex;
                        }
                        if (better == 0) {
                            continue;
                        }
                    }
                    best = dist;
                    found = e;
                }
            }
        }
    }
    if (found != 0) {
        pick = found;
    } else {
        pick = self;
    }
    self->right = pick;
    return (found != 0) ? 1 : 0;
}
#pragma dont_inline off

static inline void cellAboveConsider(GridCell* self, GridCell* e, s16& best, GridCell*& found) {
    s16 dist;
    s8 sy;
    s8 ex8;
    s8 ey;
    long ex;
    s32 dy;
    long dx;

    ey = e->y;
    sy = self->y;
    if (sy > ey) {
        dy = ABS(sy - ey);
        ex8 = e->x;
        ex = ex8;
        dx = ABS((s8)self->x - ex);
        dist = dx + dy;
        if (best >= dist) {
            if (found != 0 && best == dist) {
                u8 better;
                if (found->y == ey) {
                    better = ex8 > found->x;
                } else {
                    better = ey > found->y;
                }
                if (better == 0) {
                    return;
                }
            }
            best = dist;
            found = e;
        }
    }
}

extern "C" s32 fn_8011C2B8(GridCell* self, void* ignored) {
    s16 best = 0x7fff;
    GridCell* found = 0;
    s32 i;
    GridCell* pick;

    for (i = 0; i < *(s32*)lbl_802EF4E0; i++) {
        GridCell* e = (GridCell*)fn_8002F658(lbl_802EF4E0, i);
        if (self != e) {
            cellAboveConsider(self, e, best, found);
        }
    }
    if (found != 0) {
        pick = found;
    } else {
        pick = self;
    }
    self->up = pick;
    return (found != 0) ? 1 : 0;
}
#pragma dont_inline on

extern "C" s32 fn_8011C404(GridCell* self, void* ignored) {
    s16 best = 0x7fff;
    GridCell* found = 0;
    s32 i;
    GridCell* pick;

    for (i = 0; i < *(s32*)lbl_802EF4E0; i++) {
        GridCell* e = (GridCell*)fn_8002F658(lbl_802EF4E0, i);
        if (self != e) {
            s8 ex = e->x;
            s8 sx = self->x;
            if (sx > ex) {
                s16 dist = ABS(sx - ex) + ABS((s8)self->y - (long)e->y);
                if (best >= dist) {
                    if (found != 0 && best == dist) {
                        u8 better;
                        if (found->x == ex) {
                            better = found->y > e->y;
                        } else {
                            better = ex > found->x;
                        }
                        if (better == 0) {
                            continue;
                        }
                    }
                    best = dist;
                    found = e;
                }
            }
        }
    }
    if (found != 0) {
        pick = found;
    } else {
        pick = self;
    }
    self->left = pick;
    return (found != 0) ? 1 : 0;
}
