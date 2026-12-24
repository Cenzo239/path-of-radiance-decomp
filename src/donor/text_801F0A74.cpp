#pragma force_active on
#include <dolphin/types.h>
#include "game/record/cc_cam_node.h"
typedef struct ScriptedCameraTrackFields ScriptedCameraTrackFields;
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/class/ptr_vector_pane.h"

#include "game/alloc.h"
#include "game/system/str_append_buffer.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"
#pragma dont_inline off

struct StrAllocator {
    StrAllocator() {}
};
struct GameString {
    u8 raw[12];
    GameString() {
        *(u32*)(raw + 4) = 0;
        *(u32*)(raw + 0) = 0;
        *(u32*)(raw + 8) = 0;
        *(u32*)(raw + 4) = 0;
    }
    GameString(const u8* text, const StrAllocator& alloc = StrAllocator()) {
        fn_800C9ABC(this, (void*)text, (void*)&alloc);
    }
    ~GameString() { fn_800C9A60(this, -1); }
    GameString& append(const u8* text, s32 len);
};
extern "C" void* fn_800E8504(void* scene, void* owner, const GameString& resourceName);
extern "C" void fn_800E8154(void* pane, const GameString& resource);

extern "C" {

extern u8  lbl_8027F26C[];

struct AnimTrack;
extern "C" s16 fn_801CAF50(ScriptedCameraTrackFields* scriptedCameraTrack);

inline GameString& GameString::append(const u8* text, s32 len) {
    fn_800C992C(raw, (void*)text, len);
    return *this;
}

static inline void animObjectLoadKeys(CcCamNode* self, const GameString& path) {
    fn_800E8154(self->pane, path);
    PtrVectorPane* pane = (PtrVectorPane*)self->pane;
    *(void**)&self->track = pane->findFirst((u8*)lbl_8027F26C + 0x287, (u8*)lbl_8027F26C + 0x293);
    self->keyCount = fn_801CAF50(self->track);
    *(void**)&self->keys[0] = gameAlloc(0x1c);
    *(void**)&self->keys[1] = gameAlloc(0x1c);
    *(void**)&self->keys[2] = gameAlloc(0x1c);
    *(void**)&self->keys[3] = gameAlloc(0x1c);
}

void fn_801F0A74(CcCamNode* ccCam) {
    StrAllocator pathAlloc, nameAlloc;
    void* made;
    ccCam->pane =
        ((made = gameAlloc(0x48)) &&
             (made = fn_800E8504(made, 0, GameString((u8*)lbl_8027F26C + 0x221, nameAlloc))),
         made);
    animObjectLoadKeys(ccCam, GameString((u8*)lbl_8027F26C + 0x273, pathAlloc)
                                 .append((u8*)lbl_8027F26C + 0x279,
                                         strlen((char*)&lbl_8027F26C[0x279])));
}

struct AnimKeyVec {
    f32 x, y, z;
};
struct AnimKey {
      AnimKeyVec a;
      AnimKeyVec b;
      f32 c;
};

struct AnimTrack {
    u8 _0[0x34];
      void* track;
      AnimKey* before;
      AnimKey* prev;
      AnimKey* next;
      AnimKey* after;
      u16 index;
      u16 count;
      u16 frames;
      u16 time;
};

}

namespace _merged_fn_801F50AC {
extern "C" {

extern "C" void fn_801F18D4(void);

#pragma init (fn_801F18D4)

}
}
