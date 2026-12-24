#pragma force_active on
#include <dolphin/types.h>
#include "game/record/item_data.h"
#include "game/version.h"
#include "game/record/str_rec.h"
#include "game/ai_state_record.h"
#include "game/map_record.h"
#include "sdk/msl/msl_c/buffer_io.h"
#include "game/ai/ai_reach_fill.h"
#include "game/ai/ai_talk_and_shove_option_collect.h"
#include "game/map/command_buffer_clear.h"
#include "game/map/command_entry_at.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_reach_fill_for_class.h"
#include "game/model/GActor.h"
#include "game/model/clip_open.h"
#include "game/model/GAnim_skeleton_open.h"
#include "game/model/sheet_load_and_release.h"
#include "game/model/model_morph.h"
#include "game/system/resident_open_modes.h"
#include "game/unit/item_range.h"
#include "game/unit/team_mask_build.h"
#include "game/unit/unit_internal_level.h"
#include "game/unit/unit_equip_slots.h"
#include "game/map/map_reach_buffer.h"
#include "game/unit/unit_strike_class.h"

struct Alloc {
    u8 tag;
};

struct SeqIter {
    void** ptr;
    void* owner;
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" void fn_800E0F2C(void**, void**, Alloc);
extern "C" void fn_800E103C(void**, void**, SeqIter, SeqIter, Alloc);
extern "C" void fn_800E1340(SeqIter, SeqIter, SeqIter, SeqIter, void**, Alloc);
extern "C" void fn_800E14E4(void**, void**, void**, Alloc, s32, s32, SeqIter, SeqIter);
extern "C" void fn_800E18B4(void**, void**, SeqIter, Alloc);
extern "C" s32 fn_800E2168(SeqIter, SeqIter);
extern "C" void fn_800FB96C(s32, s8, s8, s32, u8, u8, s8, s32, u8);
extern "C" void fn_800FDDBC(s32, s32, s32, s32, void*);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/unit_record.h"
#include "game/team_record.h"
#include "game/action_record.h"
#include "game/record/map_cursor.h"
#include "game/record/actor_node.h"
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" s64 __div2i(s64, s64);

extern u8 lbl_80272D08[];
extern u8 lbl_802B14E4[];
extern Map lbl_802CA518;
extern ActionData lbl_802EF4C8;
extern u8 lbl_802EF4E0[];
extern u8 lbl_8032AC58[];
extern AiState lbl_8032B3C0;

#pragma dont_inline on

inline void* operator new(unsigned long, void* p);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800E0F2C(void** first, void** last, Alloc alloc);
extern "C" void fn_800E103C(void** first, void** last, SeqIter bufBegin, SeqIter bufEnd, Alloc alloc);
extern "C" void fn_800E1340(SeqIter first1, SeqIter last1, SeqIter first2, SeqIter last2, void** result,
                            Alloc comp);

extern "C" void fn_800E14E4(void** first, void** middle, void** last, Alloc comp, s32 len1, s32 len2,
                            SeqIter bufBeg, SeqIter bufEnd);
extern "C" void fn_800E18B4(void** first1, void** last1, SeqIter first2, Alloc comp);
extern "C" s32 fn_800E2168(SeqIter end, SeqIter begin);

#pragma dont_inline off

static inline void mapCursorCornersTearDown(MapCursor* cursor) {
    s32 i;
    for (i = 0; i < 4; i++) {
        fn_800616A0(&cursor->shadows[i]);
        fn_800616A0(&cursor->corners[i]);
    }
}

extern "C" void fn_800F2E70(void) {
    mapCursorCornersTearDown((MapCursor*)lbl_8032AC58);
    fn_800616A0(((MapCursor*)lbl_8032AC58)->actor);
}
#pragma opt_common_subs off

static inline void mapCursorCornersBuild(u8* slot) {
    u8* names;
    s32 i;

    i = 0;
    names = (u8*)lbl_80272D08;
    for (; i < 4; i++) {
        fn_80061824(slot + 0x8);
        ((ActorNode*)(slot + 0x8))->skeleton = (u8*)fn_80065EE8(names + 0x73);
        ((ActorNode*)(slot + 0x8))->mesh = (u8*)fn_8006CE14(names + 0x7e);
        ((ActorNode*)(slot + 0x8))->clip = (u8*)fn_800639B4(names + 0x8a);
        ((ActorNode*)(slot + 0x8))->sheet = (u32)fn_8006D948(names + 0x96);
        fn_8006140C(slot + 0x8);
        fn_80061824(slot + 0x328);
        ((ActorNode*)(slot + 0x328))->parent = slot + 0x8;
        fn_8006140C(slot + 0x328);
        slot += 0xa0;
    }
}

extern "C" void fn_800F2ED8(void) {
    u8* slot;

    fn_8005C890((u8*)lbl_80272D08 + 0x50);
    fn_8005C890((u8*)lbl_80272D08 + 0x5b);
    fn_8005C890((u8*)lbl_80272D08 + 0x67);
    fn_8005C890((u8*)lbl_80272D08 + 0x73);
    fn_8005C890((u8*)lbl_80272D08 + 0x7e);
    fn_8005C890((u8*)lbl_80272D08 + 0x8a);
    fn_8005C890((u8*)lbl_80272D08 + 0x96);
    slot = ((MapCursor*)lbl_8032AC58)->actor;
    fn_80061824(slot);
    ((MapCursor*)lbl_8032AC58)->skeleton = fn_80065EE8((u8*)lbl_80272D08 + 0x50);
    ((MapCursor*)lbl_8032AC58)->vertexColours = fn_8006CE14((u8*)lbl_80272D08 + 0x5b);
    ((MapCursor*)lbl_8032AC58)->clip = fn_800639B4((u8*)lbl_80272D08 + 0x67);
    fn_8006140C(slot);
    mapCursorCornersBuild(lbl_8032AC58);
    ((MapCursor*)lbl_8032AC58)->squareRow = 0.0f;
    ((MapCursor*)lbl_8032AC58)->squareCol = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerHeight[0] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[0][0] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[0][1] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[0][2] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[0][3] = 1.0f;
    ((MapCursor*)lbl_8032AC58)->cornerHeight[1] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[1][0] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[1][1] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[1][2] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[1][3] = 1.0f;
    ((MapCursor*)lbl_8032AC58)->cornerHeight[2] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[2][0] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[2][1] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[2][2] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[2][3] = 1.0f;
    ((MapCursor*)lbl_8032AC58)->cornerHeight[3] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[3][0] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[3][1] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[3][2] = 0.0f;
    ((MapCursor*)lbl_8032AC58)->cornerTilt[3][3] = 1.0f;
    ((MapCursor*)lbl_8032AC58)->lastFrame = -2;
    ((MapCursor*)lbl_8032AC58)->marker = 0;
}
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" u8 fn_800F30E0(void* filter, u8 commandKind) {
    Unit* cur;
    ActionData* who;
    s32 lowest;
    Unit* best;
    s32 col;
    s32 row;
    Unit* unit;
    u16 bestCol;
    u16 bestRow;
    u8* map;
    s32 score;
    s32 i;

    who = (ActionData*)(&lbl_802EF4C8);
    map = (u8*)&lbl_802CA518;
    best = (Unit*)0;
    lowest = 0x7fffffff;
    who->kind = commandKind;
    cur = who->actor;
    if ((lbl_8032B3C0.flags & 0x2) != 0 ||
        (cur->aiFlags & 0x3000000) != 0) {
        fn_80022DAC(map, 5, -1);
        fn_80022FD8(map, (s32)(0x5));
        ((Map*)map)->costPlane[cur->col + (cur->row << 6)] = 0;
    } else {
        fn_800FE2A0(cur, 5, -1);
    }
    fn_800FFC00(cur, filter);

    if (*(s32*)lbl_802EF4E0 != 0) {
        for (i = 0; i < *(s32*)lbl_802EF4E0; i++) {
            void* slot = fn_8002F658(lbl_802EF4E0, i);
            col = *(u8*)slot;
            row = *(u8*)((u8*)slot + 0x1);
            unit = (Unit*)fn_8002F740(slot);
            s8 dx = *(u8*)&unit->col - col;
            s8 dy = *(u8*)&unit->row - row;
            if ((map[(s8)(dx + *(u8*)&unit->col) +
                     ((s8)(dy + *(u8*)&unit->row) << 6) +
                     0x300d] &
                 0x2) == 0) {
                continue;
            }
            score = (u8)fn_8003863C(unit);
            if (score >= lowest) {
                continue;
            }
            bestCol = col;
            bestRow = row;
            best = (Unit*)unit;
            lowest = score;
        }
        if (lowest != 0x7fffffff) {
            fn_800FB96C(who->kind, (s8)bestCol, (s8)bestRow, (s32)(u8*)best,
                        *(u8*)&best->col, *(u8*)&best->row, -1, 0, 0);
        }
    }
    return (u8)lbl_8032B3C0.decided;
}

#pragma opt_propagation off
extern "C" s32 fn_800F32A4(void* selfRaw) {
    u8 buf[8];
    s32 reach;
    s32 dist;
    u8 kind;
    u8* unit;
    u8 ocol;
    s32 rowBase;
    u8* rowPtr;
    u8 scol;
    u8* cell;
    u8* tile;
    s32 i;
    u8 outside;
    s32 own;
    s32 c;
    u8 row;
    u8* grid;
    void* mount;
    u8 bonus;
    u8 col;
    Map* map;
    s32 dx;
    u8 maxr;
    s32 dy;
    s32 y;
    s32 x;
    u8 minr;
    u8* self;

    self = (u8*)selfRaw;

    if (((((Unit*)self)->status.counters[0] >> 7) & 7) != 0 || (((Unit*)self)->status.bytes[1] & 7) != 0 ||
        (((Unit*)self)->flags & 0x9d) != 0) {
        return 0;
    }
    fn_800FE2A0(selfRaw, 5, -1);
    if ((mount = fn_80037D54(self)) == 0 || *(void**)mount == 0) {
        return 0;
    }
    fn_80015320(1, buf);
    map = (Map*)(&lbl_802CA518);
    for (i = 1; i <= 0x9f; i++) {

        if ((u8)i != 0) {
            unit = (u8*)lbl_802B14E4 + ((u8)i - 1) * 0x280;
        } else {
            unit = 0;
        }
        if (((Unit*)unit)->person == 0) {
            continue;
        }
        if (buf[((Team*)((Unit*)unit)->team)->kind] == 0) {
            continue;
        }
        {
            ocol = unit[0x19e];
            scol = self[0x19e];
            dy = fn_80230BCC(((Unit*)self)->row - ((Unit*)unit)->row);
            dx = fn_80230BCC((s8)scol - (s8)ocol);
            dist = dx + dy;
        }
        if (*(void**)mount != 0) {
            bonus = (u8)fn_8001DD54(*(void**)mount, self);
        } else {
            bonus = 0;
        }
        {
            own = (s8)fn_8003A398(self);
            reach = own + bonus;
        }
        if (dist > reach) {
            continue;
        }
        if ((((Unit*)unit)->flags & 0x10000dc) != 0) {
            continue;
        }
        col = unit[0x19e];
        row = unit[0x19f];
        outside = ((s8)col < map->left || map->right - 1 < (s8)col ||
            (s8)row < map->top || map->bottom - 1 < (s8)row);
        if (outside != 0) {
            continue;
        }
        maxr = (*(void**)mount != 0) ? (u8)fn_8001DD54(*(void**)mount, BY_VERSION(self, unit)) : 0;
        minr = (*(void**)mount != 0) ? ((ItemData*)*(void**)mount)->minRange : 0;
        fn_800FDDBC(((Unit*)unit)->col, *(s8*)(unit + 0x19f), minr, maxr, (void*)0x6);
        grid = (u8*)&lbl_802CA518;
        for (y = map->top; y <= map->bottom - 1; y++) {
            rowBase = (s8)y;
            rowBase <<= 6;
            x = map->left;
            rowPtr = grid + rowBase;
            for (; x <= map->right - 1; x++) {
                c = (s8)x;
                cell = grid + (c + rowBase) * 2;
                if (*(s16*)(cell + 0x610e) < 0) {
                    continue;
                }
                tile = rowPtr + c;
                if (*(s8*)(tile + 0xe18e) != 0) {
                    continue;
                }
                if (fn_800FE84C(c, (s8)y)) {
                    continue;
                }
                if (*(u16*)(cell + 0xc18e) == 0) {
                    continue;
                }
                kind = tile[0xd];
                if (kind == 0 || kind == ((Unit*)self)->id) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
#pragma opt_propagation reset

extern "C" void fn_800FDDBC(s32 col, s32 row, s32 minRange, s32 distance, void* channel);
extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** r3, void** r4, void** r5,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** r3, void** r4, s32 (*r5)(void*, void*));

#pragma dont_inline on
