#pragma force_active on
#include <dolphin/types.h>
#include "game/record/battle_sub_proc_node.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern void fn_800C4588(void*);
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"

extern void fn_8005376C(void);
extern void fn_80057EDC(void);
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
extern void fn_8005FA14(void*, s32);
extern void fn_8000BF00(void*);
}

extern u8 lbl_802981D0[];

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

static inline void sceneSlotTableFree(BattleSubProcNode* scene) {
    u32* at;
    u32* table;
    s32 i;

    table = (u32*)scene->scene;
    if (table != 0) {
        fn_800C4588((void*)table[0]);
        table[0] = 0;
        table[0] = 0;
        for (i = 0, at = table; i < 0x20; i++, at += 5) {
            if (at[1] != 0) {
                fn_8005FA14((void*)at[1], 0);
                at[1] = 0;
            }
        }
        gameFree(table);
    }
}

#pragma opt_propagation off
void fn_801C77D0(BattleSubProcNode* battleSubProc) {
    u8* pools = lbl_802981D0;

    fn_8000BF00(pools + 0x54);
    fn_8000BF00(pools + 0x7c);
    fn_80057EDC();
    fn_8000BF00(pools + 0x24);
    fn_8005376C();
    sceneSlotTableFree(battleSubProc);
    battleSubProc->scene = 0;
}
#pragma opt_propagation reset

#pragma cplusplus off
typedef struct HeadingVec {
    f32 x;
    f32 y;
    f32 z;
} HeadingVec;
#pragma cplusplus reset

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
