#pragma force_active on
#include <dolphin/types.h>
#include "game/script/node_system.h"

extern "C" {

#include "game/alloc.h"
void* fn_801F9D50(void*);

void fn_801FB048(void* run, u32 want);

extern u8 lbl_8029B32C[];

inline void* operator new(unsigned long, void* at) { return at; }

struct ListScreenBase {
    u8 _00[0x30];
};

struct RecordVectorImp {
    u32 room;
    u32 used;
    u8* data;
    RecordVectorImp() : room(0), used(0), data(0) {}
    ~RecordVectorImp();
};

struct RecordVector : RecordVectorImp {
    RecordVector() {}
    ~RecordVector();
    void reserve(u32 n) { fn_801FB048(this, n); }
};

struct ListScreen : ListScreenBase {
      RecordVector run;
      f32 scale;
      u8 _40[0xc];
      u32 x4c;
    ListScreen() : scale(448.0f), x4c(0) { run.reserve(0x28); }
};

void* fn_801F9D50(void* parent) {
    ListScreen* screen = (ListScreen*)fn_8000CAA0(lbl_8029B32C, (s32)parent);
    new (screen) ListScreen;
    return screen;
}

}
