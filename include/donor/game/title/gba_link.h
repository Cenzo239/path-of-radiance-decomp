#ifndef GAME_TITLE_GBA_LINK_H
#define GAME_TITLE_GBA_LINK_H

#include <dolphin/types.h>
struct ClipBox;

struct JbSeqNode;

struct JoyBootNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_801F52A8(void* unused, ClipBox* clipBox);
void fn_801F52DC(void* parent);
void fn_801F5308(struct JbSeqNode* jbSeq);
void fn_801F5374(struct JbSeqNode* jbSeq);
void fn_801F53E0(struct JbSeqNode* jbSeq);
void fn_801F5484(struct JbSeqNode* jbSeq);
void fn_801F5518(void* owner);
void fn_801F5544(struct JbSeqNode* self);
void fn_801F5830(u8* node);
void fn_801F5A28(struct JbSeqNode* self);
void fn_801F5AEC(JbSeqNode* node);
void fn_801F5BAC(void);
void fn_801F5BB0(struct JbSeqNode* jbSeq);
void fn_801F5C04(struct JbSeqNode* self);
void fn_801F5C88(struct JbSeqNode* jbSeq);
void fn_801F5CDC(void);
void fn_801F5D08(JoyBootNode* node);
void fn_801F5D14(JoyBootNode* node);
void fn_801F5DD0(JoyBootNode* node);
void fn_801F5E74(JoyBootNode* node);
void fn_801F5F58(struct JoyBootNode* joyBoot);
void fn_801F5FE0(JoyBootNode* node);
void fn_801F60B0(JoyBootNode* node);
void fn_801F6164(s32 chan, s32 result);
void fn_801F6170(struct JoyBootNode* self);
void fn_801F6260(struct JoyBootNode* joyBoot);
void fn_801F6294(JoyBootNode* node);

#ifdef __cplusplus
}
#endif

#endif
