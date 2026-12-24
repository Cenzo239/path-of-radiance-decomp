#pragma force_active on
#include <dolphin/types.h>
#include "game/team_record.h"
#include "game/map/map_cursor_set_world_pos.h"
#include "game/map/unit_anim_reinit.h"
#include "game/map/unit_anim_team_colour.h"
#include "game/map/unit_anim_update_position.h"
#include "game/script/event_state_focus.h"
#include "game/unit/unit_set_team.h"
#include "game/unit/unit_slot_lookup.h"
#include "game/system/hash_table.h"
#include "game/system/heap_alloc.h"
#include "game/unit/unit_init_spawn.h"
#include "game/unit_record.h"
#include "game/record/spawn_record.h"
#include "game/game_data_record.h"
#include "game/record/dispos_node.h"

extern "C" s32 fn_80107874(void*, void*);
extern "C" void fn_80107B54(void*, void*, s32);

extern "C" void fn_8000C070(void*, s32);

extern "C" s32 fn_8001B894(void*);
extern "C" s32 fn_8001B940(void*);
extern "C" void fn_8003816C(void*, u8, u8);

extern u8 lbl_802738F8[];
extern u8 lbl_802B14E4[];
extern Teams lbl_802CA264;
extern GameData lbl_80330708;

#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

struct StreamHeader {
    s32 count;
    s32 flag;
    s32 size;
};

static inline void* streamHeaderRead(void** cur, StreamHeader& hdr) {
    u32 a;

    if (*cur == 0) {
        return 0;
    }
    hdr.count = fn_8001B940(cur);
    switch ((s32)(u8)fn_8001B940(cur)) {
    case 2:
        hdr.flag = 1;
        hdr.size = 0;
        break;
    case 3:
        hdr.flag = fn_8001B940(cur);
        hdr.size = fn_8001B940(cur);
        fn_8001B894(cur);
        break;
    case 4:
        hdr.flag = fn_8001B940(cur);
        hdr.size = fn_8001B940(cur);
        break;
    }
    a = ((u32)*cur + 3) & ~3u;
    *cur = (void*)a;
    return (void*)a;
}

static inline void streamRecordAverage(void* name, s8& avgCol, s8& avgRow) {
    SpawnRecord big;
    void* cur1;
    void* cur2;
    StreamHeader hdr;
    s32 cnt;
    s32 i;
    s32 sx;
    s32 sy;
    sx = 0;
    sy = 0;
    cur1 = ((void*)fn_8000D2BC((u8*)name));
    cur2 = (void*)streamHeaderRead(&cur1, hdr);
    if (cur2 == 0) {
        return;
    }
    {
        s32 k;
        cnt = hdr.count & 0xff;
        for (k = 0; k < 8; k++) {
            *(u32*)&big.items[k] = 0;
            big.itemFlags[k] = 0;
            *(u32*)&big.skills[k] = 0;
        }
        for (i = 0; i < cnt; i++) {
            fn_80107B54(&cur2, &big, hdr.size);
            sx += (s8)big.destCol;
            sy += (s8)big.destRow;
        }
        avgCol = sx / cnt;
        avgRow = sy / cnt;
    }
}

extern "C" void fn_801069A0(DisposNode* dispos) {
    s8 ax;
    s8 ay;
    dispos->slots = (u8*)fn_800C45B8(-0x6a40, (const char*)((u8*)lbl_802738F8 + 0x46), 0);
    dispos->count = fn_80107874((u8*)dispos->group, dispos->slots);
    dispos->progress = 0;
    dispos->started = 0;
    if (dispos->count == 0) {
        fn_8000C070(dispos, 0x63);
        return;
    }
    if ((u8)fn_801A2300() == 0) {
        return;
    }
    streamRecordAverage((void*)((u32)dispos + 0x30), ax, ay);
    fn_8014CBD8((GameData*)(&lbl_80330708), (f32)ax, (f32)ay);
}
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

extern "C" s32 fn_80106BCC(void* name) {
    SpawnRecord big;
    void* cur2;
    void* cur1;
    StreamHeader hdr;
    u8 count;
    u8* nx;
    Unit* un;
    s32 k;
    count = 0;
    for (k = 0; k < 8; k++) {
        *(u32*)&big.items[k] = 0;
        big.itemFlags[k] = 0;
        *(u32*)&big.skills[k] = 0;
    }
    cur1 = ((void*)fn_8000D2BC((u8*)name));
    cur2 = (void*)streamHeaderRead(&cur1, hdr);
    if (cur2 == 0) {
        return 0;
    }
    un = (Unit*)(lbl_802CA264.teams[5].first);
    while (un != 0) {
        nx = ((u8*)un->next);
        if (un->flags & 0x400000) {
            u8* rec = (u8*)cur2;
            fn_80107B54(&cur2, &big, hdr.size);
            fn_8003816C(un, big.col, big.row);
            fn_80050C90(un);
            fn_80050BCC(un, 0);
            count += 1;
            rec[0x3c] = un->id;
            if (count == (u8)hdr.count) break;
        }
        un = (Unit*)nx;
    }
    {
        u8 i2;
        for (i2 = count; i2 < (u8)hdr.count; i2++) {
            u8* rec = (u8*)cur2;
            rec[0x3c] = 0;
            fn_80107B54(&cur2, &big, hdr.size);
        }
    }
    return count;
}
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on

extern "C" s32 fn_80106DC8(void* name, u8* out) {
    u8 big[0x70];
    void* cur2;
    void* cur1;
    struct {
        s32 count;
        s32 size;
    } hdr;
    s32 i;
    u8 count;
    u32 a;
    s32 k;
    cur1 = ((void*)fn_8000D2BC((u8*)name));
    if (cur1 == 0) {
        a = 0;
    } else {
        hdr.count = fn_8001B940(&cur1);
        switch ((s32)(u8)fn_8001B940(&cur1)) {
        case 2:
            hdr.size = 0;
            break;
        case 3:
            fn_8001B940(&cur1);
            hdr.size = fn_8001B940(&cur1);
            fn_8001B894(&cur1);
            break;
        case 4:
            fn_8001B940(&cur1);
            hdr.size = fn_8001B940(&cur1);
            break;
        }
        a = ((u32)cur1 + 3) & ~3u;
        cur1 = (void*)a;
    }
    cur2 = (void*)a;
    if (a == 0) {
        return 0;
    }
    count = hdr.count;
    for (k = 0; k < 8; k++) {
        *(u32*)(big + 0x10 + k * 4) = 0;
        *(u8*)(big + 0x30 + k) = 0;
        *(u32*)(big + 0x48 + k * 4) = 0;
    }
    for (i = 0; i < count; i++) {
        fn_80107B54(&cur2, big, hdr.size);
        out[0x0] = *(u8*)(big + 0xd);
        out[0x1] = *(u8*)(big + 0xe);
        out += 2;
    }
    *(s8*)out = -1;
    return count;
}

#pragma dont_inline off
#pragma dont_inline on
extern "C" void fn_80106F68(void* name, u8* oxRaw, u8* oyRaw) {
    SpawnRecord big;
    void* cur2;
    void* cur1;
    u8* oy;
    u8* ox;
    struct {
        s32 count;
        s32 size;
    } hdr;
    s32 cnt;
    s32 i;
    u32 a;
    s32 sx;
    s32 sy;
    ox = oxRaw;
    oy = oyRaw;
    sx = 0;
    sy = 0;
    cur1 = ((void*)fn_8000D2BC((u8*)name));
    if (cur1 == 0) {
        a = 0;
        goto join;
    }
    hdr.count = fn_8001B940(&cur1);
    switch ((s32)(u8)fn_8001B940(&cur1)) {
    case 2:
        hdr.size = 0;
        break;
    case 3:
        fn_8001B940(&cur1);
        hdr.size = fn_8001B940(&cur1);
        fn_8001B894(&cur1);
        break;
    case 4:
        fn_8001B940(&cur1);
        hdr.size = fn_8001B940(&cur1);
        break;
    }
    a = ((u32)cur1 + 3) & ~3u;
    cur1 = (void*)a;
join:
    cur2 = (void*)a;
    if (a == 0) {
        return;
    }
    {
        s32 k;
        cnt = (u8)hdr.count;
        for (k = 0; k < 8; k++) {
            *(u32*)&big.items[k] = 0;
            big.itemFlags[k] = 0;
            *(u32*)&big.skills[k] = 0;
        }
        for (i = 0; i < cnt; i++) {
            fn_80107B54(&cur2, &big, hdr.size);
            sx += (s8)big.destCol;
            sy += (s8)big.destRow;
        }
        *ox = sx / cnt;
        *oy = sy / cnt;
    }
}
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off
extern "C" void fn_801070FC(void* name) {
    SpawnRecord big;
    void* cur2;
    void* cur1;
    StreamHeader hdr;
    s32 cnt;
    s32 i;
    s32 k;
    for (k = 0; k < 8; k++) {
        *(u32*)&big.items[k] = 0;
        big.itemFlags[k] = 0;
        *(u32*)&big.skills[k] = 0;
    }
    cur1 = ((void*)fn_8000D2BC((u8*)name));
    cur2 = (void*)streamHeaderRead(&cur1, hdr);
    if (cur2 == 0) {
        return;
    }
    cnt = hdr.count & 0xff;
    for (i = 0; i < cnt; i++) {
        u8* rec = (u8*)cur2;
        void* e;
        u8 id;
        fn_80107B54(&cur2, &big, hdr.size);
        id = *(u8*)(rec + 0x3c);
        if (id != 0) {
            e = ((u8*)lbl_802B14E4) + (id - 1) * 0x280;
        } else {
            e = 0;
        }
        if (e != 0) {
            fn_8004EB14(e, 0);
        }
    }
}

#pragma dont_inline reset

#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline off

static inline void formationGroupJoinImpl(void* name, s8 joinMode) {
    SpawnRecord big;
    void* cur1;
    void* cur2;
    struct {
        s32 flag;
        s32 size;
    } layout;
    u8* m;
    u8* rec;
    s32 i;
    s32 cnt;
    s32 count;
    u8 mode;
    u32 a;
    s32 k;
    for (k = 0; k < 8; k++) {
        *(u32*)&big.items[k] = 0;
        big.itemFlags[k] = 0;
        *(u32*)&big.skills[k] = 0;
    }
    cur1 = ((void*)fn_8000D2BC((u8*)name));
    if (cur1 == 0) {
        a = 0;
        goto join;
    }
    count = fn_8001B940(&cur1);
    switch ((s32)(u8)fn_8001B940(&cur1)) {
    case 2:
        layout.flag = 1;
        layout.size = 0;
        break;
    case 3:
        layout.flag = fn_8001B940(&cur1);
        layout.size = fn_8001B940(&cur1);
        fn_8001B894(&cur1);
        break;
    case 4:
        layout.flag = fn_8001B940(&cur1);
        layout.size = fn_8001B940(&cur1);
        break;
    }
    a = ((u32)cur1 + 3) & ~3u;
    cur1 = (void*)a;
join:
    cur2 = (void*)a;
    if (a == 0) {
        return;
    }
    m = (u8*)&lbl_802CA264;
    mode = joinMode;
    cnt = count & 0xff;
    for (i = 0; i < cnt; i++) {
        rec = (u8*)cur2;
        Unit* u;
        fn_80107B54(&cur2, &big, layout.size);
        if (joinMode >= 0) {
            big.team = mode;
        }
        u = (Unit*)((u8*)fn_80016BDC(big.person));
        if (u == 0) {
            s32 sel = big.team;
            u8* q = *(u8**)(m + 0x30);
            switch (sel) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 5:
                fn_8003D60C(q, sel);
                break;
            }
            fn_8003EAE8(q, (u8*)&big);
            u = (Unit*)q;
        }
        rec[0x3c] = u->id;
    }
}

extern "C" void fn_80107294(void* name, s8 mode) {
    formationGroupJoinImpl(name, mode);
}
#pragma dont_inline reset

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
extern "C" s32 fn_80107874(void* name, void* cursor);
#pragma dont_inline off
#pragma dont_inline on
extern "C" void fn_80107B54(void* cursor, void* recRaw, s32 tagArg);

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
#pragma dont_inline on
#pragma dont_inline off
