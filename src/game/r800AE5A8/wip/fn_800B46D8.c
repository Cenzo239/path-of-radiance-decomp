/* wip draft (hand, written from asm): fn_800B46D8. Not built; check_regs class sched (two independent instructions swapped). */
#include "m2c_prelude.h"

typedef struct ARQRequest {
    struct ARQRequest *next;
    u32 owner;
    u32 type;
    u32 priority;
    u32 source;
    u32 dest;
    u32 length;
    void (*callback)(u32);
} ARQRequest;

u32 ARGetBaseAddress(void);
void ARQFlushQueue(void);
void ARQPostRequest(ARQRequest *task, u32 owner, u32 type, u32 priority, u32 source, u32 dest, u32 length,
                    void (*callback)(u32));
void DCInvalidateRange(void *, u32);
s32 OSCancelThread(void *);
void OSSetSaveRegion(void *, void *);
void fn_8005E0F0(void);
void fn_800B4794(u32);
extern u8 lbl_80313020[0x318];
extern s32 lbl_8036780C;
extern u8 lbl_80367810;

void fn_800B46D8(void) {
    ARQRequest req;
    u8 *dst; u32 size; u32 src;

    if (lbl_8036780C != 0) {
        size = lbl_8036780C;
        src = ARGetBaseAddress() + 0x500;
        dst = (u8 *)0x81200000 - size;
        lbl_80367810 = 1;
        fn_8005E0F0();
        OSCancelThread(lbl_80313020);
        ARQFlushQueue();
        DCInvalidateRange(dst, size);
        ARQPostRequest(&req, 0, 1, 0, src, (u32)dst, size, fn_800B4794);
        while (*(volatile u8 *)&lbl_80367810 != 0) {
        }
        OSSetSaveRegion(dst, (void *)0x81200000);
    }
}
