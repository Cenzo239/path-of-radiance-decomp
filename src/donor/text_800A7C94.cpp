#pragma force_active on
#include <dolphin/types.h>
#include "game/effect/particle_spawn_nop.h"
#include "game/record/back_letter_node.h"
#include "game/system/random.h"
#include "sdk/dolphin/gx/GXTexture_obj_getters.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/script/node_system.h"
#include "game/system/rect_move.h"
#include "game/system/rect_overlap_and_time_split.h"

extern "C" void fn_8006ECCC(void* pal, void* to, u32 id);
#include "game/alloc.h"
extern "C" void* __construct_new_array(void*, void (*)(void*), s32, s32, s32);

extern u8 lbl_8028C7F8[];
extern u8 lbl_8028C814[];

#pragma dont_inline on

struct SheetNames {
    void* first;
    void* second;
};
struct ParticleSprite {
    u8 head[0x30];
    void* sheet;
};
struct TexInfo {
    u8 tex[0x20];
    u16 w;
    u16 h;
};
extern const SheetNames lbl_80369B28;
#pragma opt_loop_invariants off

extern "C" void fn_800A7C94(void* owner) {
    s32 k;
    s32 frame;
    s32 n;
    s16* rects;
    s32 triesLeft;
    void* sheet;
    ParticleSprite* parent;
    s16 dy;
    s16* earlier;
    s16* rect;
    parent = (ParticleSprite*)fn_8000CAF0(lbl_8028C7F8, (s32)owner);
    SheetNames names = lbl_80369B28;
    fn_8006EEFC((void**)(&parent->sheet), names.second);
    sheet = parent->sheet;
    triesLeft = 100;
    rects = (s16*)__construct_new_array(gameAllocArray(0x110), fn_800A7EC0, 0, 8, 0x20);
    n = 0;
    rect = rects;
    do {
        TexInfo size;
        frame = fn_8000CEE4(8) + 2;
        fn_8006ECCC(sheet, size.tex, (u16)frame);
        size.w = GXGetTexObjWidth(size.tex);
        size.h = GXGetTexObjHeight(size.tex);
        {
            s16 w = size.w;
            s16 h = size.h;
            rect[0] = 0;
            rect[1] = 0;
            rect[2] = w;
            rect[3] = h;
        }
    retry:
        {
            dy = fn_8000CEE4(0x200);
            s16 dx = fn_8000CEE4(size.w + 0x260) - ((u32)size.w >> 1);
            rect[0] = rect[0] + dx;
            rect[1] = rect[1] + dy;
            rect[2] = rect[2] + dx;
            rect[3] = rect[3] + dy;
            for (k = 0, earlier = rects; k < n; earlier += 4, k++) {
                if ((u8)fn_80006650(rect, earlier) != 0) {

                    fn_80006608(rect);
                    if (--triesLeft < 0) {
                        goto next;
                    }
                    goto retry;
                }
            }
        }
        {
            BackLetterNode* pe = (BackLetterNode*)(fn_8000CAF0(lbl_8028C814, (s32)parent));
            pe->x = (f32)(s32)rect[0];
            pe->y = (f32)(s32)rect[1];
            pe->frame = frame;
            *(void**)&pe->parent = parent;
            pe->period = 5.0f;
            pe->phase = pe->period / 32768.0f * (f32)(s32)fn_8000CEE4(0x8000);
        }
    next:
        n++;
        rect += 4;
    } while (n < 0x20);
    if (rects != 0) {
        gameFreeArray(rects - 8);
    }
}
#pragma opt_loop_invariants reset
