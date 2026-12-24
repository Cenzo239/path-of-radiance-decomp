#ifndef GAME_SOUND_SOUND_CUE_MANAGER_H
#define GAME_SOUND_SOUND_CUE_MANAGER_H

#include <dolphin/types.h>
struct VolumeFadeNode;

#ifdef __cplusplus
extern "C" {
#endif

const char* kindLabel(s32 kind);
void fn_801451BC(void);
void fn_801452A8(u8 id);
s32 fn_801452C8(s32 id);
s32 fn_801452E8(void);
s32 fn_80145308(void);
void fn_801453F0(void);
void fn_80145488(void);
void fn_80145520(void);
void fn_801455B8(s32 fadeFrames);
void fn_80145684(void);
void fn_8014571C(void);
void fn_801457B4(void);
void fn_80145828(void);
void fn_8014589C(VolumeFadeNode* volumeFade);
void fn_8014595C(VolumeFadeNode* volumeFade);
void fn_80145A1C(VolumeFadeNode* volumeFade);
void fn_80145ADC(VolumeFadeNode* volumeFade);
void fn_80145B9C(VolumeFadeNode* volumeFade);
void fn_80145C5C(VolumeFadeNode* volumeFade);
void fn_80145D1C(VolumeFadeNode* volumeFade);
void fn_80145DDC(VolumeFadeNode* volumeFade);
void fn_80145E9C(s32 outputMode);
void* fn_80145EBC(void* name);
s32 fn_80145F58(void* name, void** out);
u8* fn_80145FE8(void);
s32 fn_80146AE4(void);
void fn_80146AF0(void);
void fn_80146B00(void);
void* fn_80146B10(s32 key);
s32 fn_80146BE4(void* name);
s32 fn_80146C94(void* name);
void fn_80146D44(void);
void soundCuesRegister(void);
void fn_80146F0C(void);
void fn_8014702C(s32 loadTables);
void fn_8014716C(u8 inPlayerPhase);
void fn_80147188(s32 fadeMs);
void fn_8014746C(s8 slotIndex, s16 fadeMs);
void fn_80147548(void* cueName, const void* pos, s32 level);
s8 fn_80147578(void* cueName, s32 level, f32 x, f32 y, f32 z);
s8 fn_801475FC(void* cueName, s32 level);
void fn_801478D0(s32 fadeMs);
void fn_801479C4(void* cueName, s16 fadeMs);
s32 fn_80147B24(void* cueName, u8 level, s16 fadeInMs, f32 x, f32 y, f32 z);
s32 fn_80147B9C(void* cueName, u8 level, s16 fadeInMs);
void fn_80147EBC(s32 fadeMs);
void fn_80147FA8(s32 fadeMs);
void fn_801480D8(s32 fadeMs);
void fn_801481CC(void* cueName, s16 fadeMs);
s8 fn_8014832C(u8 voiceIndex, void* cueName, u8 level, s16 fadeInMs);
s8 fn_80148618(void* name, s16 fadeMs);
void fn_8014876C(void* voice, u8 level, s16 ms);
void fn_801487D0(void* voice, s16 fadeMs);
void fn_80148888(void* voice, s16 fadeMs);
void fn_80148980(void* voice, s16 fadeMs);
void fn_80148A28(struct TrackSoundObjFields* p);
void fn_80148D54(struct TrackSoundObjFields* p);
void fn_801490C8(void* voice);
s32 fn_8014953C(void* voice);
s8 fn_80149734(void);
void fn_80149784(void* p, u32 pan);
void fn_801497AC(void* p, u8 surround);
void fn_801497D4(void* p, u8 volume);
void fn_801497FC(void* p, u16 frequency);
void fn_80149824(void* sound, u8 volume, u32 pan);
void fn_801498C8(void* p);
void fn_801498F0(void* p);
void fn_80149918(void* p);
u8 fn_80149940(void* sound);
u8 fn_80149974(void* sound);
s8 fn_801499A0(void);
void fn_801499F0(void* p, u8 volume);
void fn_80149A18(void* sound, u8 volume);
void fn_80149A9C(void* p);
void fn_80149AC4(void* p);
void fn_80149AEC(void* p);
s32 fn_80149B14(void* p);
s32 fn_80149B3C(void);
void fn_80149B44(void* p, s32 pan);
void fn_80149B74(void* p, s32 surroundPan);
void fn_80149BA4(void* p, s32 volume);
void fn_80149BD4(void* p, s16 bend);
void fn_80149C04(void* p, s32 reverb);
void fn_80149C34(void* p, s32 chorus);
void fn_80149C64(void* p, s16 level);
void fn_80149C94(void* sound, s32 volume, s32 pan, s32 reverb, s16 pitchBend);
void fn_80149D1C(void* p);
s32 fn_80149D4C(void* sound);
void fn_80149D84(void* sound, s32 volume, s32 pan, s32 reverb, s16 pitch);
void fn_80149DB0(void);
void fn_80149DB4(void* sound);
void fn_80149E50(void);
void fn_80149E54(void);
void fn_80149E58(void);
void fn_80149E5C(void);
void fn_80149E60(void);
void fn_80149E64(void);
void fn_80149E68(void);
s32 fn_80149E6C(void);
void fn_80149E74(void);
u8 fn_80149E78(void* p);
u16 fn_80149E84(void* p);
u8 fn_80149EA8(void* p);
void fn_80149ECC(void);
void fn_80149ED0(void);
void fn_80149ED4(void);
void fn_80149ED8(void);
void fn_80149EDC(void);
u8 fn_80149EE0(void* p);
u8 fn_80149EEC(void* p);
u32 fn_80149F10(void* p);
u32 fn_80149F1C(void* p);
void fn_80149F28(void);
void fn_80149F2C(void);
s32 fn_80149F30(void);
void fn_80149F38(void);

#ifdef __cplusplus
}
#endif

#endif
