#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_list_group_node.h"
#include "game/record/conditions_node.h"

struct Vec3 {
    f32 x, y, z;
};

extern "C" void fn_800072B0(void* colour0, void* colour1, void* colour2, void* colour3);
extern "C" void fn_800075D8(void);
extern "C" void fn_800076AC(u8 red, u8 green, u8 blue, u8 alpha);

extern "C" void fn_80007818(float x, float y, float u, float v);
extern "C" void fn_80007838(float x, float y, float u, float v);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(u8 kind);

extern "C" void fn_80009C0C(float delta);
extern "C" void fn_80009F90(void* tpl, u32 textureId, u32 flags);
extern "C" void fn_8000A174(void* texture, u16 flags);
extern "C" void fn_8000A248(void);
extern "C" void fn_8000A258(void);
extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);
extern "C" s32 fn_80010B78(void* text, float scale, s32 font);
extern "C" void* fn_8001D2C8(void* slotRaw);
extern "C" u32 fn_80037D54(void* unitRaw);
extern "C" s8 fn_8003A1E0(void* unit);
extern "C" s8 fn_8003A398(void* unit);
extern "C" s8 fn_8003B2D0(void* unit);
extern "C" void* fn_8006EDD8(void* p, u32 idx);
extern "C" void fn_8007B4D8(s32 x, s32 y, s32 alpha, void* sprite);
extern "C" void fn_8007D044(s32 a, f32 x, f32 y, f32 w, f32 h, s32 b);
extern "C" void* fn_800A8978(void* record);
extern "C" void* fn_800A8A88(void* person);
#include "game/alloc.h"
#include "game/version.h"
#include "game/unit_record.h"
#include "game/team_record.h"
#include "game/record/sheet_image_header.h"
#include "game/record/item_data.h"
extern "C" void fn_800C4588(void* data);
extern "C" void* MemAlloc(s32 p, void* file, s32 line);
struct CardCornerColours {
    u32 w[16];
};

struct TableReaderValue {
    u32 w[8];
};
extern "C" void* fn_8018D900(s32 kind);
extern "C" void sprintf(char*, const char*, ...);
extern "C" s32 strcmp(void* a, void* b);
extern "C" void strcpy(void* dst, void* src);
extern "C" void* memcpy(void*, const void*, u32);
extern "C" void* memset(void*, int, u32);

extern const u32 lbl_8036A9EC;
extern const u32 lbl_8036A9F0;
extern const u32 lbl_8036A9F4;
extern const u32 lbl_8036A9F8;
extern const u32 lbl_8036A9FC;
extern const u32 lbl_8036AA00;
extern const u32 lbl_8036AA04;
extern const u32 lbl_8036AA08;
extern const u32 lbl_8036AA0C;
extern const u32 lbl_8036AA10;
extern const u32 lbl_8036AA14;
extern const u32 lbl_8036AA18;
extern const u32 lbl_8036AA1C;
extern const u32 lbl_8036AA20;
extern const u32 lbl_8036AA24;
extern const u32 lbl_8036AA28;
extern const f32 lbl_8036AA34;
extern const f32 lbl_8036AA5C;
extern f32 lbl_8036AA78;
extern f32 lbl_8036AA98;
#define LEVEL_COLUMN lbl_8036AA98
extern f32 lbl_8036AA9C;
extern f32 lbl_8036AAA0;
extern f32 lbl_8036AAA4;
extern f32 lbl_8036AAA8;
extern f32 lbl_8036AAAC;
extern f32 lbl_8036AAB0;
extern f32 lbl_8036AAB4;
extern f32 lbl_8036AAB8;
extern f32 lbl_8036AABC;
extern f32 lbl_8036AAC0;
extern f32 lbl_8036AAC4;
extern f32 lbl_8036AAC8;
extern f32 lbl_8036AACC;
extern f32 lbl_8036AAD0;
extern f32 lbl_8036AAD4;
extern f32 lbl_8036AAD8;
extern f32 lbl_8036AADC;
extern f32 lbl_8036AAE0;
extern f32 lbl_8036AAE4;
extern f32 lbl_8036AAE8;
extern f32 lbl_8036AAEC;
extern f32 lbl_8036AAF0;

extern const u8 lbl_80277E60[];
extern const u8 lbl_80277EA0[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

static inline void* appendGroup(ConditionsNode* self, u8* name, s32 id) {
    UnitListGroupNode* at;
    void* next;
    UnitListGroupNode* node;

    at = self->unitList;
    while ((next = at->next) != 0) {
        at = (UnitListGroupNode*)next;
    }
    node = (UnitListGroupNode*)MemAlloc(0x3c, (u8*)lbl_80277EA0 + 0x50, 0);
    memset(node, 0, 0x3c);
    node->kind = 0;
    if (name != 0) {
        strcpy((u8*)(void*)node + 0x14, name);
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
        if (strcmp((u8*)(void*)at + 0x14, group) == 0) {
            break;
        }
        at = (UnitListGroupNode*)(at->next);
    }
    next = (UnitListGroupNode*)at->next;
    node = (UnitListGroupNode*)MemAlloc(0x3c, (void*)((u32)lbl_80277EA0 + 0x50), 0);
    memset(node, 0, 0x3c);
    node->kind = tag;
    if (name != 0) {
        strcpy((u8*)(void*)node + 0x14, name);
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
        if (node != 0 && strcmp((u8*)(void*)node + 0x14, group) == 0) {
            at->next = node->next;
            if (node->next != 0) {
                ((UnitListGroupNode*)node->next)->prev = at;
            }
            fn_800C4588(node);
            break;
        }
    }
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma opt_common_subs off
#pragma dont_inline on
extern "C" void fn_8016CD1C(void* conditionsNode, f32 x, f32 y) {
    u32 cornerA;
    u32 cornerB;
    u32 cornerC;
    u32 cornerD;
    u32 tint;
    char label[32];
    CardCornerColours pal;
    void* list;
    Unit* unit;
    void* rec;
    SheetImageHeader* sheet;
    s32 kind;
    s32 tier;
    u32 tw;
    u32 th;
    f32 row;
    f32 line;
    f32 wide;

    pal = *(CardCornerColours*)lbl_80277E60;
    pal.w[0] = lbl_8036A9EC;
    pal.w[1] = lbl_8036A9F0;
    pal.w[2] = lbl_8036A9F4;
    pal.w[3] = lbl_8036A9F8;
    pal.w[4] = lbl_8036A9FC;
    pal.w[5] = lbl_8036AA00;
    pal.w[6] = lbl_8036AA04;
    pal.w[7] = lbl_8036AA08;
    pal.w[8] = lbl_8036AA0C;
    pal.w[9] = lbl_8036AA10;
    pal.w[10] = lbl_8036AA14;
    pal.w[11] = lbl_8036AA18;
    pal.w[12] = lbl_8036AA1C;
    pal.w[13] = lbl_8036AA20;
    pal.w[14] = lbl_8036AA24;
    pal.w[15] = lbl_8036AA28;
    list = ((ConditionsNode*)conditionsNode)->selected;
    if (list != 0) {
        unit = (Unit*)(((UnitListGroupNode*)list)->unit);
        if (unit != 0) {
            switch ((s32) ((Team*)unit->team)->kind) {
            case 0:
                kind = 0;
                break;
            case 3:
                kind = 1;
                break;
            case 1:
                kind = 2;
                break;
            case 2:
                kind = 3;
                break;
            }
            fn_8000A258();
            fn_8000A174(0, 0x12);
            fn_8000A248();
            fn_80007898(3);
            fn_80007838(lbl_8036AA9C + x, lbl_8036AA9C + y, lbl_8036AA34, lbl_8036AA34);
            fn_80007818((x + lbl_8036AAA0) - lbl_8036AAA4, (y + lbl_8036AAA8) - lbl_8036AAA4,
                        lbl_8036AA34, lbl_8036AA34);
            cornerD = pal.w[kind * 4 + 3];
            cornerC = pal.w[kind * 4 + 2];
            cornerB = pal.w[kind * 4 + 1];
            cornerA = pal.w[kind * 4 + 0];
            fn_800072B0(&cornerA, &cornerB, &cornerC, &cornerD);
            fn_800075D8();
            fn_80007884();
            fn_8007D044(0, x, y, lbl_8036AAA0, lbl_8036AAA8, 0);
            fn_8000A258();
            fn_80009C0C(lbl_8036AAAC);
            fn_8000A248();
            tint = *(u32*)fn_8018D900(1);
            sheet = (SheetImageHeader*)(*(void**)fn_8006EDD8(((ConditionsNode*)conditionsNode)->sheet, 3));
            th = sheet->width;
            tw = sheet->height;
            fn_8000A258();
            fn_80009F90(((ConditionsNode*)conditionsNode)->sheet, 3, 0x11);
            fn_8000A248();
            fn_80007898(1);
            row = lbl_8036AAB0 + y;
            fn_80007838(x, row, lbl_8036AA34, lbl_8036AA34);
            fn_80007818((f32)(u32)th * lbl_8036AAB4 + x, (f32)(u32)tw * lbl_8036AAB4 + row,
                        (f32)(u32)th, (f32)(u32)tw);
            fn_800076AC(((u8*)&tint)[0], ((u8*)&tint)[1], ((u8*)&tint)[2], 0xff);
            fn_800075D8();
            fn_80007884();
            fn_8000A258();
            fn_80009C0C(lbl_8036AAB8);
            fn_8000A248();
            unit = (Unit*)(((UnitListGroupNode*)((ConditionsNode*)conditionsNode)->selected)->unit);
            rec = unit->person;
            fn_8000A258();
            fn_8000A174(0, 0x13);
            fn_8000A248();
            if (rec != 0) {
                wide = (f32)(s32)fn_80010B78(fn_800A8A88(rec), lbl_8036AAB4, -1);
                fn_8001003C((s32)(lbl_8036AABC + x - lbl_8036AAC0 * wide), (s32)(lbl_8036AAC4 + y), 1, 0, 0, lbl_8036AAB4, lbl_8036AA34, fn_800A8A88(rec));
            }
            if (unit->job != 0) {
                fn_8001003C((s32)(lbl_8036AAC8 + x), (s32)(lbl_8036AACC + y), 1, 1, 0, lbl_8036AAB4, lbl_8036AA34, fn_800A8978(unit->job));
            }
            if (fn_80037D54(unit) != 0) {
                rec = (void*)fn_80037D54(unit);
                if (*(void**)rec != 0) {
                    tier = ((ItemData*)*(u8**)rec)->icon;
                } else {
                    tier = 0;
                }
                sprintf(label, (char*)((u8*)lbl_80277EA0 + BY_VERSION(0x13e, 0x125)), (u8)tier + 0x60,
                            fn_8001D2C8(rec));
                fn_8001003C((s32)(lbl_8036AA5C + x), (s32)(lbl_8036AA78 + y), 1, 1, 0, lbl_8036AAB4, lbl_8036AA34, label);
            }

            fn_8001003C((s32)(line = lbl_8036AAC8 + x), (s32)(row = lbl_8036AAD0 + y), 6, 1, 0, lbl_8036AAB4, lbl_8036AA34, fn_8000E0E4((u8*)lbl_80277EA0 + BY_VERSION(0x147, 0x12E)));
            fn_8001003C((s32)(LEVEL_COLUMN + x), (s32)row, 1, 1, 0, lbl_8036AAB4, lbl_8036AA34, (u8*)lbl_80277EA0 + BY_VERSION(0x14d, 0x134), *(s8*)&unit->level);
            fn_8001003C((s32)(lbl_8036AAD4 + x), (s32)row, 6, 1, 0, lbl_8036AAB4, lbl_8036AA34, fn_8000E0E4((u8*)lbl_80277EA0 + BY_VERSION(0x151, 0x138)));
            fn_8001003C((s32)(lbl_8036AAD8 + x), (s32)row, 1, 1, 0, lbl_8036AAB4, lbl_8036AA34, (u8*)lbl_80277EA0 + BY_VERSION(0x14d, 0x134), *(s8*)&unit->hp);
            fn_8001003C((s32)(wide = lbl_8036AADC + x), (s32)row, 4, 1, 0, lbl_8036AAB4, lbl_8036AA34, (u8*)lbl_80277EA0 + BY_VERSION(0x157, 0x13E), (s8)fn_8003B2D0(unit));
            fn_8001003C((s32)line, (s32)(row = lbl_8036AAE0 + y), 6, 1, 0, lbl_8036AAB4, lbl_8036AA34, fn_8000E0E4((u8*)lbl_80277EA0 + BY_VERSION(0x15c, 0x143)));
            fn_8001003C((s32)(lbl_8036AAE4 + x), (s32)row, 1, 1, 0, lbl_8036AAB4, lbl_8036AA34, (u8*)lbl_80277EA0 + BY_VERSION(0x14d, 0x134), (s8)fn_8003A398(unit));
            fn_8001003C((s32)(lbl_8036AAE8 + x), (s32)row, 6, 1, 0, lbl_8036AAB4, lbl_8036AA34, fn_8000E0E4((u8*)lbl_80277EA0 + BY_VERSION(0x163, 0x14A)));
            fn_8001003C((s32)wide, (s32)row, 1, 1, 0, lbl_8036AAB4, lbl_8036AA34, (u8*)lbl_80277EA0 + BY_VERSION(0x14d, 0x134), (s8)fn_8003A1E0(unit));
            fn_8000A258();
            fn_80009C0C(lbl_8036AA9C);
            fn_8000A248();
            if (((ConditionsNode*)conditionsNode)->portrait != 0) {
                fn_8007B4D8((s32)(lbl_8036AAEC + x), (s32)(lbl_8036AADC + y), 0xff,
                            ((ConditionsNode*)conditionsNode)->portrait);
            }
            fn_8000A258();
            fn_80009C0C(lbl_8036AAAC);
            fn_8000A248();
        }
    }
    fn_8000A258();
    fn_80009C0C(lbl_8036AAF0);
    fn_8000A248();
}
#pragma opt_common_subs reset

#pragma dont_inline off

static inline s32 conditionsTextSplit(u8* text, u8* lineA, u8* lineB, void* src, u8*& line) {
    u8* at;
    s32 split = 0;
    s32 n;
    u8 c;

    strcpy(text, src);
    line = lineA;
    strcpy(line, text);
    for (n = 0, at = text; (s8)(c = *at) != 0; at++, n++) {
        if ((s8)c == 0xa) {
            memcpy(line, text, n);
            line[n] = 0;
            strcpy(lineB, at + 1);
            split = 1;
            break;
        }
    }
    return split;
}

extern "C" void fn_8017A4CC(void* stream, unsigned long long v);
extern "C" unsigned long long fn_8017A860(void* byteCursor);
