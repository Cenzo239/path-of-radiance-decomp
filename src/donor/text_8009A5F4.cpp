#include <dolphin/types.h>
extern "C" {

extern "C" void* fn_8000BF00(void* key);
extern "C" void* fn_8000CAF0(void* descriptor, u32 target);

extern u8  lbl_80289EB8[];

void fn_8009A5F4(void) {
    fn_8000BF00(lbl_80289EB8);
}

void fn_8009A61C(void* parent) {
    fn_8000CAF0(lbl_80289EB8, (s32)(u32)parent);
}

}
