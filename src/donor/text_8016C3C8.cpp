#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_list_group_node.h"
#include "game/record/conditions_node.h"
#include "game/map_record.h"
#include "game/unit/team_mask_build.h"
#include "game/unit/unit_position_name.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "sdk/msl/msl_c/string_strcmp.h"
#include "sdk/msl/msl_c/string_strcpy.h"

extern "C" void fn_8016C3C8(ConditionsNode* conditions);

extern "C" s32 fn_8001F4CC(void*, u8, u8);
#include "game/alloc.h"
#include "game/version.h"
#include "game/unit_record.h"

extern "C" void* memset(void*, int, u32);

extern f32 lbl_8036C4F0;

extern const u8 lbl_80277EA0[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern u8 lbl_802B14E4[];
extern Map lbl_802CA518;

#pragma dont_inline off

static inline void* appendGroup(ConditionsNode* self, u8* name, s32 id) {
    UnitListGroupNode* at;
    void* next;
    UnitListGroupNode* node;

    at = self->unitList;
    while ((next = at->next) != 0) {
        at = (UnitListGroupNode*)next;
    }
    node = (UnitListGroupNode*)MemAlloc(0x3c, (const char*)((u8*)lbl_80277EA0 + BY_VERSION(0x50, 0xF8)), 0);
    memset(node, 0, 0x3c);
    node->kind = 0;
    if (name != 0) {
        strcpy((char*)((u8*)(void*)node + 0x14), (const char*)name);
    }
    node->unit = 0;
    node->colour = id;
    node->count = 1;
    node->prev = at;
    node->next = 0;
    at->next = node;
    node->_30 = 0;
    return node;
}

static inline void* insertRow(ConditionsNode* self, u8* group, s32 tag, void* name) {
    UnitListGroupNode* next;
    UnitListGroupNode* at;
    UnitListGroupNode* node;

    at = self->unitList;
    while (at != 0) {
        if (strcmp((const u8*)((u8*)(void*)at + 0x14), (const u8*)group) == 0) {
            break;
        }
        at = (UnitListGroupNode*)(at->next);
    }
    next = (UnitListGroupNode*)at->next;
    node = (UnitListGroupNode*)MemAlloc(0x3c, (const char*)(((u32)lbl_80277EA0 + BY_VERSION(0x50, 0xF8))), 0);
    memset(node, 0, 0x3c);
    node->kind = tag;
    if (name != 0) {
        strcpy((char*)((u8*)(void*)node + 0x14), (const char*)name);
    }
    node->colour = 1;
    node->count = 1;
    node->prev = at;
    node->next = next;
    at->next = node;
    node->_30 = 0;
    if (next != 0) {
        next->prev = node;
    }
    return node;
}

static inline void dropGroup(ConditionsNode* self, u8* group) {
    UnitListGroupNode* at;
    UnitListGroupNode* node;

    for (at = self->unitList; at != 0; at = (UnitListGroupNode*)(at->next)) {
        node = (UnitListGroupNode*)at->next;
        if (node != 0 && strcmp((const u8*)((u8*)(void*)node + 0x14), (const u8*)group) == 0) {
            at->next = node->next;
            if (node->next != 0) {
                ((UnitListGroupNode*)node->next)->prev = at;
            }
            fn_800C4588((u8*)node);
            break;
        }
    }
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off
extern "C" void fn_8016C3C8(ConditionsNode* conditions) {
    u8 seen[4];
    u8 sides[8];
    Unit* unit;
    UnitListGroupNode* row;
    void* name;
    s32 i;
    s32 idx;

    conditions->unitList = (UnitListGroupNode*)MemAlloc(0x3c, (const char*)((u8*)lbl_80277EA0 + BY_VERSION(0x50, 0xF8)), 0);
    memset(((void*)conditions->unitList), 0, 0x3c);
    **(s8**)((u8*)&conditions->unitList) = -1;
    strcpy((char*)(((u8*)conditions->unitList) + 0x14), (const char*)((u8*)lbl_80277EA0 + BY_VERSION(0x112, 0xF9)));
    appendGroup(conditions, (u8*)lbl_80277EA0 + BY_VERSION(0x117, 0xFE), 7);
    appendGroup(conditions, (u8*)lbl_80277EA0 + BY_VERSION(0x121, 0x108), 6);
    appendGroup(conditions, (u8*)lbl_80277EA0 + BY_VERSION(0x12c, 0x113), 3);
    appendGroup(conditions, (u8*)lbl_80277EA0 + BY_VERSION(0x135, 0x11C), 4);
    *(u32*)seen = *(u32*)&lbl_8036C4F0;
    fn_80015320(3, sides);
    for (i = 1; i <= 0x9f; i++) {
        idx = (u8)i;
        if (idx != 0) {
            unit = (Unit*)((u8*)lbl_802B14E4 + (idx - 1) * 0x280);
        } else {
            unit = (Unit*)0;
        }
        if (unit->person == 0) {
            continue;
        }
        if (sides[unit->team[0x8]] == 0) {
            continue;
        }
        name = fn_800377D8(unit);
        if ((unit->flags & 0xd8) != 0) {
            continue;
        }
        if ((u8)fn_8001F4CC((u8*)&lbl_802CA518, unit->col,
                            unit->row) == 0) {
            continue;
        }
        row = (UnitListGroupNode*)(((void*)conditions->unitList));
        while (row != 0) {
            if ((s8)*(u8*)row == -1) {
                row = (UnitListGroupNode*)(row->next);
            } else if ((s8)*(u8*)row == 0) {
                row = (UnitListGroupNode*)(row->next);
            } else {
                if (strcmp((const u8*)((u8*)&row->name[0]), (const u8*)name) == 0) {
                    u8* info = unit->team;
                    u8 side;

                    if ((info[0x8] == 0 && *(s8*)row == 1) || ((side = info[0x8]) == 3 && *(s8*)row == 2) ||
                        (side == 1 && *(s8*)row == 3) || (side == 2 && *(s8*)row == 4)) {
                        if (unit == fn_80037710(unit)) {
                            row->unit = unit;
                        }
                        row->count = row->count + 1;
                        goto next;
                    }
                }
                row = (UnitListGroupNode*)(row->next);
            }
        }
        switch ((s32)unit->team[0x8]) {
        case 0:
            row = (UnitListGroupNode*)(insertRow(conditions, (u8*)lbl_80277EA0 + BY_VERSION(0x117, 0xFE), 1, name));
            if (unit == fn_80037710(unit)) {
                row->unit = unit;
            }
            seen[0] = seen[0] + 1;
            break;
        case 3:
            row = (UnitListGroupNode*)(insertRow(conditions, (u8*)lbl_80277EA0 + BY_VERSION(0x121, 0x108), 2, name));
            if (unit == fn_80037710(unit)) {
                row->unit = unit;
            }
            seen[1] = seen[1] + 1;
            break;
        case 1:
            row = (UnitListGroupNode*)(insertRow(conditions, (u8*)lbl_80277EA0 + BY_VERSION(0x12c, 0x113), 3, name));
            if (unit == fn_80037710(unit)) {
                row->unit = unit;
            }
            seen[2] = seen[2] + 1;
            break;
        case 2:
            row = (UnitListGroupNode*)(insertRow(conditions, (u8*)lbl_80277EA0 + BY_VERSION(0x135, 0x11C), 4, name));
            if (unit == fn_80037710(unit)) {
                row->unit = unit;
            }
            seen[3] = seen[3] + 1;
            break;
        }
    next:;
    }
    if (seen[0] == 0) {
        dropGroup(conditions, (u8*)lbl_80277EA0 + BY_VERSION(0x117, 0xFE));
    }
    if (seen[1] == 0) {
        dropGroup(conditions, (u8*)lbl_80277EA0 + BY_VERSION(0x121, 0x108));
    }
    if (seen[2] == 0) {
        dropGroup(conditions, (u8*)lbl_80277EA0 + BY_VERSION(0x12c, 0x113));
    }
    if (seen[3] == 0) {
        dropGroup(conditions, (u8*)lbl_80277EA0 + BY_VERSION(0x135, 0x11C));
    }

    {
        f32 x;
        f32 y = 108.0f;
        u8* at = *(u8**)(((u8*)conditions->unitList) + 0x38);
        x = 42.0f;
        for (; at != 0; at = (u8*)((UnitListGroupNode*)at)->next) {
            if ((s8)at[0] != -1) {
                ((UnitListGroupNode*)at)->x = x;
                ((UnitListGroupNode*)at)->y = y;
            }
            y += 24.0f;
        }
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
