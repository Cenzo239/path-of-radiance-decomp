#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/record/scripted_camera_track_fields.h"
#include "game/battle/scene_actor.h"
#include "game/camera/scene_camera_look.h"
#include "game/battle/scene_effect_node.h"
#include "game/camera/scene_camera_track_enable.h"
#include "game/camera/camera_track_solo.h"
#include "game/system/str_data.h"
#include "sdk/msl/msl_c/string_strlen.h"

struct ScriptedCameraTrackViewHead {
    u8 head[0x40];
};
struct ScriptedCameraTrackView : ScriptedCameraTrackViewHead {
    virtual void update(s32);
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern u8 lbl_8027DAB0[];
extern void fn_800D5D04(void* dest, void* src, u32 pos, u32 count);
s32 fn_800C9400(void* str, u32 pos, u32 count, const char* otherData, u32 otherLen);
void fn_800CB90C(void* out, void* first, const char* suffix);
extern void fn_800C99A0(void* str, void* src, u32 pos, u32 maxLen);
extern void* fn_800E8BB4(void* p);
void fn_800E8BBC(void* p, void* v);
#include "game/alloc.h"
extern void fn_800C9758(void* dest, void* src, u32 pos, u32 maxLen);

extern void fn_800C96F8(void* str, const char* data, s32 length);
extern void fn_800C9A60(void* str, s16 flags);
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline on

void fn_801CAF94(ScriptedCameraTrackFields* self, s32, s32, s32, s32);

#pragma push
#pragma dont_inline off

static inline s32 strCompareC(u32* str, const u8* text) {
    u32 n = strlen((const char*)text);
    return fn_800C9400(str, 0, str[0], (const char*)text, n);
}

static inline void strAssignC(u32* str, const u8* text) {
    u32 n = strlen((const char*)text);
    fn_800C96F8(str, (const char*)text, n);
}

static inline void actorPlayNamed(void* actor, void* name) {
    fn_800E574C(actor, name, 0, 1, 1.0f, 0, (void*)0xa);
}
#pragma pop

#pragma opt_common_subs off
#pragma dont_inline off
void fn_801CAF94(ScriptedCameraTrackFields* self, s32 shot, s32 mirrored, s32 squashed,
                 s32 withActor) {
    u8 code[12];
    u8 word[12];
    u8 camName[12];
    u8 lastChar[12];
    u8 codePart[12];
    u8 middle[12];
    void* owner = self->owner;
    ScriptedCameraTrackFields* held;
    void* actor;
    s32 len;

    if (self->camera == 0) {
        return;
    }
    if ((u8)fn_800E903C((SceneCameraTrackFields*)self->camera) == 0) {
        fn_800DF6DC(camName, self->camera);
        fn_800E7B80(owner, camName);
        fn_800C9A60(camName, -1);
    }
    held = (ScriptedCameraTrackFields*)((u8*)fn_800E8BB4(self->camera));
    if (held != 0 && held->camera != 0) {
        held->currentKey = -1;
        fn_800E8BBC(held->camera, 0);
    }
    fn_800E8FAC(self->camera, shot);
    fn_800E8BBC(self->camera, self);

    if ((u8)withActor != 0) {
        ((StrRec*)code)->cap = 0;
        ((StrRec*)code)->len = 0;
        ((StrRec*)code)->data = 0;
        ((StrRec*)code)->cap = 0;
        ((StrRec*)word)->cap = 0;
        ((StrRec*)word)->len = 0;
        ((StrRec*)word)->data = 0;
        ((StrRec*)word)->cap = 0;

        actor = fn_800E8F00((SceneCameraTrackFields*)self->camera);
        if (actor != 0) {
            len = *(s32*)&self->name[0];

            fn_800D5D04(lastChar, self->name, len - 2, 2);
            fn_800CB90C(codePart, lastChar, (const char*)lbl_8027DAB0 + 0xc9);
            fn_800C9758(code, codePart, 0, -1);
            fn_800C9A60(codePart, -1);
            fn_800C9A60(lastChar, -1);
            if (strCompareC((u32*)(code), (const u8*)((const char*)lbl_8027DAB0 + 0xcb)) == 0) {
                strAssignC((u32*)code, (const u8*)((const char*)lbl_8027DAB0 + 0xcf));
            }

            fn_800D5D04(middle, self->name, 5, len - 8);
            fn_800C9758(word, middle, 0, -1);
            fn_800C9A60(middle, -1);
            if (strCompareC((u32*)(word), (const u8*)((const char*)lbl_8027DAB0 + 0xd3)) == 0) {
                strAssignC((u32*)word, (const u8*)((const char*)lbl_8027DAB0 + 0xd8));
            }

            fn_800C99A0(code, word, 0, -1);
            actorPlayNamed(actor, fn_800C93EC(code));
        }
        fn_800C9A60(word, -1);
        fn_800C9A60(code, -1);
    }
    self->currentKey = 0;
    self->lookYFlipped = (u8)mirrored;
    self->eyeXFlipped = (u8)squashed;
    ((ScriptedCameraTrackView*)self)->update(1);
}
#pragma opt_common_subs reset

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
