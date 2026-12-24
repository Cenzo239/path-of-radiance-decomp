#include <dolphin/types.h>
#include "game/record/map_battle_node.h"
#include "game/battle/map_battle.h"
#include "game/battle/map_battle_unit_dies.h"
#include "game/battle/map_scene_ballista_open.h"
#include "game/map/unit_anim_entry_file_paths.h"
#include "game/battle/grow_seq_create_if_flagged.h"
#include "game/map/unit_anim_setup.h"
#include "game/script/node_system.h"
#include "game/battle_record.h"

extern "C" void fn_8005376C(void*);

extern u8 lbl_80289C54[];
extern Battle lbl_80330EAC;

#pragma dont_inline on

extern "C" void fn_80098A9C(void* parent) {
    if ((lbl_80330EAC.flags & 0x200) != 0) {
        fn_8019A7E8(parent);
    } else {
        ((void*)fn_8000CAA0(lbl_80289C54, (s32)parent));
    }
}

extern "C" void fn_80098AE4(void* node) {
    void* self = node;
    fn_8005376C(self);
    if (((MapBattleNode*)self)->modelsKept != 0) return;
    fn_8009799C();
    s32 i = 0;
    do {
        void* e = fn_800980E8(i);
        if (e != 0) {
            if ((u8)fn_80098568(fn_800980D4(i)) != 0) {
                fn_8004B1B4((Unit*)e);
            } else {
                fn_8004FE98((u8*)e, 0);
            }
        }
        i++;
    } while (i < 3);
}

extern "C" void fn_80098B74(MapBattleNode* p) {
    p->modelsKept = 1;
}

extern "C" void fn_80098B80(MapBattleNode* p) {
    if (p->sceneMode != 0x2)
        fn_80095678(p);
}

extern "C" void fn_80098BAC(MapBattleNode* p) {
    if (p->sceneMode != 0x2)
        fn_800956A0(p);
}

extern "C" void fn_80098BD8(MapBattleNode* p) {
    if (p->sceneMode != 0x2)
        fn_801B61CC(p);
}
