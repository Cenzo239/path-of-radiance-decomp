#pragma force_active on
#include <dolphin/types.h>
#include "game/record/script_symbol.h"
#include "game/record/script_node.h"
#include "game/record/script_image.h"
#include "game/event/event_slot_bits.h"
#include "game/unit/team_mask_build.h"
#include "game/script/node_script_ops.h"
#include "game/script/script_node_next.h"
#include "sdk/msl/msl_c/string_strcmp.h"

extern "C" void ConsolePrintf(void*, ...);
#include "game/alloc.h"
#include "game/game_data_record.h"

extern u8 lbl_8026FE18[];
extern GameData lbl_80330708;

#pragma dont_inline on

#pragma dont_inline off

static inline s16 scriptHalfRead(const s8* p) {
    s32 h = (u8)p[0] << 8;
    h += (u8)p[1];
    return h;
}
#pragma opt_loop_invariants off

static inline char* scriptStrings(ScriptSymbol* node) {
    return (char*)((ScriptImage*)node->script)->strings;
}

static inline u32 scriptItemValueScan(ScriptSymbol* node) {
    u32 v;
    s8* pc;
    u8 alive;

    pc = (s8*)node->code;
    v = 0;
    alive = 1;

    while (alive) {
        switch ((u8)*pc++) {
        case 0:
            alive = 0;
            break;
        case 1: case 3: case 5: case 7: case 9: case 0xb: case 0xd: case 0xf:
        case 0x11: case 0x13: case 0x15: case 0x17: case 0x19: case 0x37: case 0x41:
            pc += 1;
            break;
        case 2: case 4: case 6: case 8: case 0xa: case 0xc: case 0xe: case 0x10:
        case 0x12: case 0x14: case 0x16: case 0x18: case 0x1a: case 0x3a: case 0x3b:
        case 0x3c: case 0x3d: case 0x3e:
            pc += 2;
            break;
        case 0x1b: case 0x40:
            pc += 4;
            break;
        case 0x1c:
            v = (u8)*pc++;
            break;
        case 0x1d:
            v = scriptHalfRead(pc);
            pc += 2;
            break;
        case 0x1e:
            v = (u8)pc[0] << 24;
            v += (u8)pc[1] << 16;
            v += (u8)pc[2] << 8;
            v += (u8)pc[3];
            pc += 4;
            break;
        case 0x38: {
            s16 idx = scriptHalfRead(pc);

            pc += 3;
            if (strcmp((const u8*)(((u8*)&lbl_8026FE18 + 0x1d)), (const u8*)(scriptStrings(node) + idx)) == 0) {
                return (u32)((ScriptImage*)node->script)->strings + v;
            }
            break;
        }
        }
    }
    return 0;
}

extern "C" const char* fn_800C2048(s8 x, s8 y) {
    s32 col;
    s32 row;
    void* flags;
    ScriptNode* node;

    node = (ScriptNode*)fn_80013B60((ScriptSymbol*)((u8*)(0)));
    col = x;
    row = y;
    flags = (u8*)&lbl_80330708.chapterTable;

    for (; node != 0; node = (ScriptNode*)fn_80013B60((ScriptSymbol*)node)) {
        if (node->kind == 5 && col == node->arg0 && row == node->arg1) {
            if (!(u8)fn_800BDD08(flags,
                                 (void*)((u32)((ScriptImage*)node->script)->strings + (u16)node->arg3))) {
                return (const char*)scriptItemValueScan((ScriptSymbol*)node);
            }
        }
    }
    return 0;
}
#pragma opt_loop_invariants reset

#pragma dont_inline on

#define S ((u8*)&lbl_8026FE18)

#pragma opt_loop_invariants off
extern "C" void fn_800C221C(void) {
    u8* commands;
    s16 count;
    s32 j;
    s32 i;
    s32 k;
    s32* task;
    s32 m;
    char* name;
    ConsolePrintf((void*)(S + 0x29));
    fn_800142C0((void**)&commands, (u16*)&count);
    for (i = 0; i < count; i++) {
        ConsolePrintf((void*)(S + 0x47), *(u32*)commands);
        for (j = 0; j < *(s8*)(commands + 0xd); j++) {
            ConsolePrintf((void*)(S + 0x52));
            if (j < *(s8*)(commands + 0xd) - 1) {
                ConsolePrintf((void*)(S + 0x56));
            }
        }
        ConsolePrintf((void*)(S + 0x58));
        commands += 0x10;
    }
    k = 0;
    for (task = (s32*)fn_80013B60((ScriptSymbol*)((u8*)(0))); task != 0; task = (s32*)fn_80013B60((ScriptSymbol*)task)) {
        ScriptNode* t = (ScriptNode*)task;
        ConsolePrintf((void*)(S + 0x5b), k);
        if (t->script != 0) {
            ConsolePrintf((void*)(S + 0x62), t->script + 4);
        } else {
            ConsolePrintf((void*)(S + 0x66));
        }
        if (t->name != 0) {
            ConsolePrintf((void*)(S + 0x6e), t->name);
        } else if (t->kind != 0) {
            switch (t->kind) {
            case 0: name = (char*)(S + 0x71); break;
            case 1: name = (char*)(S + 0x7a); break;
            case 2: name = (char*)(S + 0x83); break;
            case 3: name = (char*)(S + 0x8c); break;
            case 6: name = (char*)(S + 0x91); break;
            case 4: name = (char*)(S + 0x9b); break;
            case 5: name = (char*)(S + 0xa0); break;
            case 7: name = (char*)(S + 0xa5); break;
            case 8: name = (char*)(S + 0xab); break;
            case 9: name = (char*)(S + 0xb0); break;
            case 10: name = (char*)(S + 0xb9); break;
            case 11: name = (char*)(S + 0xbd); break;
            case 12: name = (char*)(S + 0xc6); break;
            case 14: name = (char*)(S + 0xce); break;
            case 13: name = (char*)(S + 0xd7); break;
            case 15: name = (char*)(S + 0xdc); break;
            default: name = (char*)(S + 0xe3); break;
            }
            ConsolePrintf(name);
        } else {
            ConsolePrintf((void*)(S + 0xed));
        }
        ConsolePrintf((void*)(S + 0xf3));
        if (t->kind != 0) {
            switch (t->kind) {
            case 0:
            case 7:
                break;
            case 1:
            case 2:
            case 10:
            case 11:
            case 12:
                ConsolePrintf((void*)(S + 0xf5), (s32)((ScriptImage*)t->script)->strings + t->arg0);
                break;
            case 3:
            case 6:
                ConsolePrintf((void*)(S + 0xfa), t->arg0, t->arg1,
                    fn_80015574(t->arg2));
                break;
            case 4:
                ConsolePrintf((void*)(S + 0x103), t->arg0, t->arg1,
                    t->arg2, t->arg3, fn_80015574(t->arg4),
                    (s32)((ScriptImage*)t->script)->strings + t->arg5);
                break;
            case 5:
                ConsolePrintf((void*)(S + 0x117), t->arg0, t->arg1,
                    t->arg2, (s32)((ScriptImage*)t->script)->strings + t->arg3);
                break;
            case 8:
            case 9: {
                char* b = (char*)(S + 0x12a);
                s32 base;
                if (t->arg2 != 0) {
                    b = (char*)(S + 0x125);
                }
                base = (s32)((ScriptImage*)t->script)->strings;
                ConsolePrintf((void*)(S + 0x130), base + t->arg0, base + t->arg1,
                    b, base + t->arg3);
                break;
            }
            case 13:
                ConsolePrintf((void*)(S + 0x142), (s32)((ScriptImage*)t->script)->strings + t->arg0,
                    (s32)((ScriptImage*)t->script)->strings + t->arg1,
                    *(s8*)(S + 0x152 + t->arg2));
                break;
            case 14:
                ConsolePrintf((void*)(S + 0x157), (s32)((ScriptImage*)t->script)->strings + t->arg0,
                    (s32)((ScriptImage*)t->script)->strings + t->arg1, t->arg2);
                break;
            }
        } else {
            for (m = 0; m < t->argc; m++) {
                ConsolePrintf((void*)(S + 0x52));
                if (m < t->argc - 1) {
                    ConsolePrintf((void*)(S + 0x56));
                }
            }
        }
        ConsolePrintf((void*)(S + 0x58));
        k++;
    }
    ConsolePrintf((void*)(S + 0x164));
}
#pragma opt_loop_invariants reset
#undef S
