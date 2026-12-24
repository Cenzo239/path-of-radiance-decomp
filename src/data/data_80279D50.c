#include "data/data.h"

void fn_8008A578(void);
void fn_8008A59C(void);
void fn_800AA1CC(void);
void fn_800AA208(void);
void fn_8011D4C8(void);
void fn_8013F038(void);
void fn_8013F3D0(void);
void fn_8013F54C(void);
void fn_801C16F0(void);
void fn_801D1C80(void);
void fn_801D1CAC(void);
void fn_801D1F28(void);
void fn_801D2118(void);
void fn_801D283C(void);
void fn_801D28A8(void);
void fn_801D2B94(void);
void fn_801D2ED0(void);
void fn_801D2FC0(void);
void fn_801D2FD4(void);
void fn_801D2FDC(void);
void fn_801D3288(void);
void fn_801D341C(void);
void fn_801D3488(void);
void fn_801D3508(void);
void fn_801D3588(void);
void fn_801D35E0(void);
void fn_801D36B8(void);
void fn_801D3750(void);
void fn_801D37CC(void);
void fn_801D3810(void);

extern const char lbl_8027D594[2];
extern const char lbl_8027D596[2];
extern const char lbl_8027D598[2];
extern const char lbl_8027D59A[2];
extern const char lbl_8027D59C[5];
extern const char lbl_8027D5A1[11];
extern const char lbl_8027D5AC[5];
extern const char lbl_8027D5B1[10];
extern const char lbl_8027D5BB[5];
extern const char lbl_8027D5C0[7];
extern const char lbl_8027D5C7[5];
extern const char lbl_8027D5CC[8];
extern const char lbl_8027D5D4[7];
extern const char lbl_8027D5DB[6];
extern const char lbl_8027D5E1[8];
extern const char lbl_8027D5E9[8];
extern const char lbl_8027D5F1[4];
extern const char lbl_8027D5F5[5];
extern const char lbl_8027D5FA[4];
extern const char lbl_8027D5FE[11];
extern const char lbl_8027D609[11];
extern const char lbl_8027D614[11];
extern const char lbl_8027D61F[15];
extern const char lbl_8027D62E[17];
extern const char lbl_8027D63F[10];
extern const char lbl_8027D649[11];
extern const char lbl_8027D654[9];
extern const char lbl_8027D65D[5];
extern const char lbl_8027D672[6];
extern const char lbl_8027D678[6];
extern const char lbl_8027D67E[7];
extern const char lbl_8027D685[7];
extern const char lbl_8027D68C[5];
extern const char lbl_8027E165[195];

/* .rodata */

SECTION(".rodata") extern const char lbl_80279D50[160] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "%sforge/\0"
    "xwp/\0"
    "_b.cmp\0"
    "_b.g\0"
    "_b.gs\0"
    "_b.tpl\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_80279DF0[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_80279E0D[24] = "BasesWeaponItemShopProc";
SECTION(".rodata") extern const char lbl_80279E25[14] = "IID_IRONSWORD";
SECTION(".rodata") extern const char lbl_80279E33[14] = "IID_IRONLANCE";
SECTION(".rodata") extern const char lbl_80279E41[12] = "IID_IRONAXE";
SECTION(".rodata") extern const char lbl_80279E4D[12] = "IID_IRONBOW";
SECTION(".rodata") extern const char lbl_80279E59[9] = "IID_FIRE";
SECTION(".rodata") extern const char lbl_80279E62[9] = "IID_WIND";
SECTION(".rodata") extern const char lbl_80279E6B[12] = "IID_THUNDER";
SECTION(".rodata") extern const char lbl_80279E77[14] = "IID_LIGHTNING";
SECTION(".rodata") extern const char lbl_80279E85[9] = "IID_LIVE";
SECTION(".rodata") extern const char lbl_80279E8E[14] = "IID_VULNERARY";
SECTION(".rodata") extern const char lbl_80279E9C[16] = "MESS_WSHOP_NAME";
SECTION(".rodata") extern const char lbl_80279EAC[19] = "MESS_WSHOP_WELCOME";
SECTION(".rodata") extern const char lbl_80279EBF[25] = "MESS_WSHOP_ASK_OTHER_YES";
SECTION(".rodata") extern const char lbl_80279ED8[24] = "MESS_WSHOP_ASK_OTHER_NO";
SECTION(".rodata") extern const char lbl_80279EF0[23] = "MESS_WSHOP_ASK_CONFIRM";
SECTION(".rodata") extern const char lbl_80279F07[20] = "MESS_WSHOP_ASK_WHOM";
SECTION(".rodata") extern const char lbl_80279F1B[28] = "MESS_WSHOP_ASK_WHOM_CONFIRM";
SECTION(".rodata") extern const char lbl_80279F37[25] = "MESS_WSHOP_ASK_WAREHOUSE";
SECTION(".rodata") extern const char lbl_80279F50[22] = "MESS_WSHOP_NOMONEY_NG";
SECTION(".rodata") extern const char lbl_80279F66[27] = "MESS_WSHOP_NOMONEY_NG_NEXT";
SECTION(".rodata") extern const char lbl_80279F81[22] = "MESS_WSHOP_ITEMMAX_NG";
SECTION(".rodata") extern const char lbl_80279F97[27] = "MESS_WSHOP_ITEMMAX_NG_NEXT";
SECTION(".rodata") extern const char lbl_80279FB2[21] = "MESS_WSHOP_ANIMAL_NG";
SECTION(".rodata") extern const char lbl_80279FC7[26] = "MESS_WSHOP_ANIMAL_NG_NEXT";
SECTION(".rodata") extern const char lbl_80279FE1[20] = "MESS_WSHOP_WHMAX_NG";
SECTION(".rodata") extern const char lbl_80279FF5[25] = "MESS_WSHOP_WHMAX_NG_NEXT";
SECTION(".rodata") extern const char lbl_8027A00E[18] = "MESS_WSHOP_THANKS";
SECTION(".rodata") extern const char lbl_8027A020[18] = "MESS_WSHOP_HELP00";
SECTION(".rodata") extern const char lbl_8027A032[18] = "MESS_WSHOP_HELP01";
SECTION(".rodata") extern const char lbl_8027A044[18] = "MESS_WSHOP_HELP02";
SECTION(".rodata") extern const char lbl_8027A056[18] = "MESS_WSHOP_HELP03";
SECTION(".rodata") extern const char lbl_8027A068[18] = "MESS_WSHOP_HELP04";
SECTION(".rodata") extern const char lbl_8027A07A[18] = "MESS_WSHOP_HELP05";
SECTION(".rodata") extern const char lbl_8027A08C[16] = "MESS_WSHOP_EXIT";
SECTION(".rodata") extern const char lbl_8027A09C[16] = "MESS_ISHOP_NAME";
SECTION(".rodata") extern const char lbl_8027A0AC[19] = "MESS_ISHOP_WELCOME";
SECTION(".rodata") extern const char lbl_8027A0BF[25] = "MESS_ISHOP_ASK_OTHER_YES";
SECTION(".rodata") extern const char lbl_8027A0D8[24] = "MESS_ISHOP_ASK_OTHER_NO";
SECTION(".rodata") extern const char lbl_8027A0F0[23] = "MESS_ISHOP_ASK_CONFIRM";
SECTION(".rodata") extern const char lbl_8027A107[20] = "MESS_ISHOP_ASK_WHOM";
SECTION(".rodata") extern const char lbl_8027A11B[28] = "MESS_ISHOP_ASK_WHOM_CONFIRM";
SECTION(".rodata") extern const char lbl_8027A137[25] = "MESS_ISHOP_ASK_WAREHOUSE";
SECTION(".rodata") extern const char lbl_8027A150[22] = "MESS_ISHOP_NOMONEY_NG";
SECTION(".rodata") extern const char lbl_8027A166[27] = "MESS_ISHOP_NOMONEY_NG_NEXT";
SECTION(".rodata") extern const char lbl_8027A181[22] = "MESS_ISHOP_ITEMMAX_NG";
SECTION(".rodata") extern const char lbl_8027A197[27] = "MESS_ISHOP_ITEMMAX_NG_NEXT";
SECTION(".rodata") extern const char lbl_8027A1B2[21] = "MESS_ISHOP_ANIMAL_NG";
SECTION(".rodata") extern const char lbl_8027A1C7[26] = "MESS_ISHOP_ANIMAL_NG_NEXT";
SECTION(".rodata") extern const char lbl_8027A1E1[20] = "MESS_ISHOP_WHMAX_NG";
SECTION(".rodata") extern const char lbl_8027A1F5[25] = "MESS_ISHOP_WHMAX_NG_NEXT";
SECTION(".rodata") extern const char lbl_8027A20E[18] = "MESS_ISHOP_THANKS";
SECTION(".rodata") extern const char lbl_8027A220[18] = "MESS_ISHOP_HELP00";
SECTION(".rodata") extern const char lbl_8027A232[18] = "MESS_ISHOP_HELP01";
SECTION(".rodata") extern const char lbl_8027A244[18] = "MESS_ISHOP_HELP02";
SECTION(".rodata") extern const char lbl_8027A256[18] = "MESS_ISHOP_HELP03";
SECTION(".rodata") extern const char lbl_8027A268[18] = "MESS_ISHOP_HELP04";
SECTION(".rodata") extern const char lbl_8027A27A[18] = "MESS_ISHOP_HELP05";

SECTION(".rodata") extern const char lbl_8027A28C[212] =
    "MESS_ISHOP_EXIT\0"
    "SFX_SYS_MSG_OK1\0"
    "SFX_SYS_SELECT1\0"
    "MH_IWAREHOUSE_F00\0"
    "SFX_SYS_CANCEL1\0"
    "MMM_BUY\0"
    "MMM_DENIAL\0"
    "SFX_SYS_MISS1\0"
    "\0"
    "IID_SILVERCARD\0"
    "Memory allocation failure\0"
    "basic_string::length error.  Resizing out of range\n";

SECTION(".rodata") extern const char lbl_8027A360[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8027A37D[24] = "BasesSecondhandShopProc";
SECTION(".rodata") extern const char lbl_8027A395[16] = "MESS_SSHOP_NAME";
SECTION(".rodata") extern const char lbl_8027A3A5[19] = "MESS_SSHOP_WELCOME";
SECTION(".rodata") extern const char lbl_8027A3B8[21] = "MESS_SSHOP_ASK_WHICH";
SECTION(".rodata") extern const char lbl_8027A3CD[25] = "MESS_SSHOP_ASK_OTHER_YES";
SECTION(".rodata") extern const char lbl_8027A3E6[24] = "MESS_SSHOP_ASK_OTHER_NO";
SECTION(".rodata") extern const char lbl_8027A3FE[23] = "MESS_SSHOP_ASK_CONFIRM";
SECTION(".rodata") extern const char lbl_8027A415[27] = "MESS_SSHOP_REJECT_VALUABLE";
SECTION(".rodata") extern const char lbl_8027A430[32] = "MESS_SSHOP_REJECT_VALUABLE_NEXT";
SECTION(".rodata") extern const char lbl_8027A450[18] = "MESS_SSHOP_THANKS";
SECTION(".rodata") extern const char lbl_8027A462[18] = "MESS_SSHOP_HELP00";
SECTION(".rodata") extern const char lbl_8027A474[18] = "MESS_SSHOP_HELP01";
SECTION(".rodata") extern const char lbl_8027A486[18] = "MESS_SSHOP_HELP02";
SECTION(".rodata") extern const char lbl_8027A498[18] = "MESS_SSHOP_HELP03";
SECTION(".rodata") extern const char lbl_8027A4AA[18] = "MESS_SSHOP_HELP04";
SECTION(".rodata") extern const char lbl_8027A4BC[16] = "MESS_SSHOP_EXIT";

SECTION(".rodata") extern const char lbl_8027A4CC[180] =
    "AmulMetamorDesc\0"
    "SFX_SYS_MSG_OK1\0"
    "MMM_SELL\0"
    "MMM_DENIAL\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_CANCEL1\0"
    "\0"
    "window/icon.tpl\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const u8 lbl_8027A580[0xC] = {0};
SECTION(".rodata") extern const u8 lbl_8027A58C[0xC] = {0};

SECTION(".rodata") extern const char lbl_8027A598[206] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "Terminate\0"
    "Skip\0"
    "Opened\0"
    "Mine\0"
    "Fragile\0"
    "Unused\0"
    "Torch\0"
    "Shooter\0"
    "Unused2\0"
    "Pit\0"
    "Rock\0"
    "Tmp\0"
    "DoorOpened\0"
    "RoofOpened\0"
    "TBoxOpened\0"
    "VillageVisited\0"
    "VillageDestroyed\0"
    "FalledPit\0"
    "FalledRock\0"
    "Animated\0"
    "Hide";

SECTION(".rodata") extern const char lbl_8027A666[34] =
    "E_EventArrowManager\0"
    "etc/mizo.tpl";

SECTION(".rodata") extern const char lbl_8027A688[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8027A6A5[219] =
    "E_CC_Kari?\0"
    "IID_MASTERPROOF_UFX\0"
    "IID_HPDROP_UFX\0"
    "IID_POWERDROP_UFX\0"
    "IID_MAGICDROP_UFX\0"
    "IID_TECHDROP_UFX\0"
    "IID_SPEEDDROP_UFX\0"
    "IID_LUCKDROP_UFX\0"
    "IID_DEFDROP_UFX\0"
    "IID_MDDROP_UFX\0"
    "IID_BOOTS_UFX\0"
    "IID_BODYRING_UFX\0"
    "IID_WEAPONDROP_UFX";

SECTION(".rodata") extern const char lbl_8027A780[216] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "SFX_SYS_HP_RECOVER1\0"
    "SFX_SYS_EX_POINT1\0"
    "texName\0"
    "numName\0"
    "backName\0"
    "left\0"
    "hp\0"
    "exp\0"
    "Number\0"
    "Picture\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_8027A858[8] =
    "-\0"
    "C\0"
    "B\0"
    "A";

SECTION(".rodata") extern const char lbl_8027A860[3] = "sw";
SECTION(".rodata") extern const char lbl_8027A863[3] = "sp";
SECTION(".rodata") extern const char lbl_8027A866[3] = "ax";
SECTION(".rodata") extern const char lbl_8027A869[3] = "ar";
SECTION(".rodata") extern const char lbl_8027A86C[3] = "mg";
SECTION(".rodata") extern const char lbl_8027A86F[3] = "kn";
SECTION(".rodata") extern const char lbl_8027A872[3] = "ja";
SECTION(".rodata") extern const char lbl_8027A875[3] = "ha";
SECTION(".rodata") extern const char lbl_8027A878[3] = "ms";
SECTION(".rodata") extern const char lbl_8027A87B[3] = "aw";
SECTION(".rodata") extern const char lbl_8027A87E[3] = "cr";
SECTION(".rodata") extern const char lbl_8027A881[3] = "br";
SECTION(".rodata") extern const char lbl_8027A884[4] = "sw1";
SECTION(".rodata") extern const char lbl_8027A888[4] = "sp1";
SECTION(".rodata") extern const char lbl_8027A88C[4] = "ax1";
SECTION(".rodata") extern const char lbl_8027A890[4] = "ar1";
SECTION(".rodata") extern const char lbl_8027A894[4] = "ex1";
SECTION(".rodata") extern const char lbl_8027A898[4] = "sw2";
SECTION(".rodata") extern const char lbl_8027A89C[4] = "sp2";
SECTION(".rodata") extern const char lbl_8027A8A0[4] = "ax2";
SECTION(".rodata") extern const char lbl_8027A8A4[4] = "ar2";

SECTION(".rodata") extern const char lbl_8027A8A8[352] =
    "ex2\0"
    "SFX_BTL_HANDAXE_MOVE1\0"
    "BW007\0"
    "BW004\0"
    "eff\0"
    "\0"
    "kind\0"
    "missile\0"
    "effectId\0"
    "damageEffId\0"
    "Weapon\0"
    "weapon0\0"
    "default\0"
    "string compare: pos > len\n\0"
    "basic_string::assign pos out of range\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure\0"
    "basic_string::replace pos out of range\n\0"
    "basic_string::length error\n";

SECTION(".rodata") extern const u8 lbl_8027AA08[0xC] = {0};
SECTION(".rodata") extern const u8 lbl_8027AA14[0xC] = {0};
SECTION(".rodata") extern const u8 lbl_8027AA20[0xC] = {0};
SECTION(".rodata") extern const u8 lbl_8027AA2C[0xC] = {0};

SECTION(".rodata") extern const char lbl_8027AA38[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8027AA55[8] = "E_MuRod";
SECTION(".rodata") extern const char lbl_8027AA5D[14] = "E_ItemFlashFX";
SECTION(".rodata") extern const char lbl_8027AA6B[16] = "E_ItemRecoverFX";
SECTION(".rodata") extern const char lbl_8027AA7B[14] = "E_JackLightFX";
SECTION(".rodata") extern const char lbl_8027AA89[10] = "E_TorchFX";
SECTION(".rodata") extern const char lbl_8027AA93[15] = "E_RodRecoverFX";
SECTION(".rodata") extern const char lbl_8027AAA2[13] = "E_RodFlashFX";
SECTION(".rodata") extern const char lbl_8027AAAF[12] = "E_ReserveFX";
SECTION(".rodata") extern const char lbl_8027AABB[9] = "E_SongFX";
SECTION(".rodata") extern const char lbl_8027AAC4[15] = "E_RoundChantFX";
SECTION(".rodata") extern const char lbl_8027AAD3[10] = "E_SnarlFX";
SECTION(".rodata") extern const char lbl_8027AADD[9] = "E_WarpFX";
SECTION(".rodata") extern const char lbl_8027AAE6[10] = "E_RoundFX";
SECTION(".rodata") extern const char lbl_8027AAF0[10] = "E_Shooter";

SECTION(".rodata") extern const char lbl_8027AAFA[318] =
    "E_Stone\0"
    "EID_SMOKE\0"
    "EID_ONAGER\0"
    "SFX_BMP_ROCK_BREAK2\0"
    "SFX_BMP_MISS1\0"
    "SFX_BMP_NO_DAMAGE1\0"
    "SFX_BMP_DAMAGE_FINISH1\0"
    "SFX_BMP_DAMAGE_THRUST1\0"
    "SFX_BMP_DAMAGE_SPECIAL1\0"
    "EID_SHOOTER\0"
    "EID_BADSTATUSCANCEL\0"
    "EID_ATTACK\0"
    "EID_POISON_HIT\0"
    "EID_RESTORATION\0"
    "EID_RECOVERY\0"
    "SFX_BMP_DAMAGE_DOWN1\0"
    "EID_CURSESONG\0"
    "EID_REST\0"
    "EID_SKYBLS\0"
    "EID_EARTHBLS\0"
    "EID_SONG";

SECTION(".rodata") extern const u8 lbl_8027AC38[0xC] = {0};

SECTION(".rodata") extern const char lbl_8027AC44[206] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "Terminate\0"
    "Skip\0"
    "Opened\0"
    "Mine\0"
    "Fragile\0"
    "Unused\0"
    "Torch\0"
    "Shooter\0"
    "Unused2\0"
    "Pit\0"
    "Rock\0"
    "Tmp\0"
    "DoorOpened\0"
    "RoofOpened\0"
    "TBoxOpened\0"
    "VillageVisited\0"
    "VillageDestroyed\0"
    "FalledPit\0"
    "FalledRock\0"
    "Animated\0"
    "Hide";

SECTION(".rodata") extern const char lbl_8027AD12[134] =
    "E_EventArrowWait\0"
    "EventArrowAppend\0"
    "EventArrowStart\0"
    "EventArrowFocus\0"
    "EventArrowColor\0"
    "EventArrowFadeOut\0"
    "EventArrowWait\0"
    "EventArrowDelete";

SECTION(".rodata") extern const char lbl_8027AD98[206] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "Terminate\0"
    "Skip\0"
    "Opened\0"
    "Mine\0"
    "Fragile\0"
    "Unused\0"
    "Torch\0"
    "Shooter\0"
    "Unused2\0"
    "Pit\0"
    "Rock\0"
    "Tmp\0"
    "DoorOpened\0"
    "RoofOpened\0"
    "TBoxOpened\0"
    "VillageVisited\0"
    "VillageDestroyed\0"
    "FalledPit\0"
    "FalledRock\0"
    "Animated\0"
    "Hide";

SECTION(".rodata") extern const char lbl_8027AE66[8] = "E_Sepia";
SECTION(".rodata") extern const char lbl_8027AE6E[13] = "E_EventState";
SECTION(".rodata") extern const char lbl_8027AE7B[14] = "E_MuEventInst";
SECTION(".rodata") extern const char lbl_8027AE89[14] = "E_MuEventWait";
SECTION(".rodata") extern const char lbl_8027AE97[11] = "E_UnitAnim";
SECTION(".rodata") extern const char lbl_8027AEA2[18] = "E_EventCameraWait";
SECTION(".rodata") extern const char lbl_8027AEB4[14] = "E_EventCursor";
SECTION(".rodata") extern const char lbl_8027AEC2[14] = "E_EventEffect";
SECTION(".rodata") extern const char lbl_8027AED0[13] = "E_EffectWait";

SECTION(".rodata") extern const char lbl_8027AEDD[1163] =
    "E_HidePrim2D\0"
    "UnitFocusOff\0"
    "UnitFocusOn\0"
    "UnitFadeIn\0"
    "UnitFadeOut\0"
    "UnitFadeOff\0"
    "UnitWalkDir\0"
    "UnitWalkSlow\0"
    "UnitMoveDir\0"
    "UnitMovePos\0"
    "UnitSetPos\0"
    "UnitRotate\0"
    "UnitMoveWait\0"
    "UnitAnim\0"
    "UnitAnimF\0"
    "UnitDead\0"
    "UnitWarpOut\0"
    "UnitTackle\0"
    "UnitTransform\0"
    "InstantUnitTransform\0"
    "DisposGetGroupCenter\0"
    "Dispos\0"
    "DisposAsynchronous\0"
    "InstantDispos\0"
    "InstantDisposRank\0"
    "DisposFirst\0"
    "InstantDisposFirst\0"
    "DisposContinue\0"
    "InstantDisposContinue\0"
    "DisposWarp\0"
    "DisposAuxiliary\0"
    "MapLoad\0"
    "MapReload\0"
    "InstantDoorOpen\0"
    "InstantDoorClose\0"
    "DoorOpen\0"
    "DoorClose\0"
    "InstantRoofOpen\0"
    "InstantRoofClose\0"
    "RoofOpen\0"
    "RoofClose\0"
    "TBoxOpen\0"
    "VisitIn\0"
    "VisitOut\0"
    "BuildDestruction\0"
    "SetOutLink\0"
    "SetSight\0"
    "SetWeather\0"
    "SetAmbient\0"
    "SetDiffuse\0"
    "SetFog\0"
    "SetGrid\0"
    "SetCircle\0"
    "SetSepia\0"
    "SetEventBattle\0"
    "SetMapCamera\0"
    "InstantSetMapCamera\0"
    "CopyMapCamera\0"
    "PastMapCamera\0"
    "InstantPastMapCamera\0"
    "CreateEventCamera\0"
    "SetEventCameraAt\0"
    "SetEventCameraRot\0"
    "StartEventCamera\0"
    "DeleteEventCamera\0"
    "EventCameraWait\0"
    "SetEventCameraPrec\0"
    "ShowMapCursor\0"
    "HideMapCursor\0"
    "EffectPlay\0"
    "EffectWait\0"
    "EventQuake\0"
    "EventQuakeStop\0"
    "BuildInstShow\0"
    "BuildInstHide\0"
    "BuildInstAnim\0"
    "SetRoofEnable\0"
    "GetMapHeightBase\0"
    "GetMapHeight\0"
    "SetPullCursor\0"
    "SetCamSuspend\0"
    "SetOnBtFocus\0"
    "UnitSetFixed\0"
    "UnitSetHold\0"
    "HidePrim2D\0"
    "GetFukiPosX\0"
    "GetFukiPosY\0"
    "\0"
    "_n\0"
    "_h\0"
    "_m";

SECTION(".rodata") extern const char lbl_8027B368[206] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "Terminate\0"
    "Skip\0"
    "Opened\0"
    "Mine\0"
    "Fragile\0"
    "Unused\0"
    "Torch\0"
    "Shooter\0"
    "Unused2\0"
    "Pit\0"
    "Rock\0"
    "Tmp\0"
    "DoorOpened\0"
    "RoofOpened\0"
    "TBoxOpened\0"
    "VillageVisited\0"
    "VillageDestroyed\0"
    "FalledPit\0"
    "FalledRock\0"
    "Animated\0"
    "Hide";

SECTION(".rodata") extern const char lbl_8027B436[10] = "E_WarpSeq";

SECTION(".rodata") extern const char lbl_8027B440[480] =
    "E_HamSeq\0"
    "IID_LIVE_UFX\0"
    "IID_REBLOW_UFX\0"
    "IID_RELIVE_UFX\0"
    "IID_RECOVER_UFX\0"
    "IID_RESERVE_UFX\0"
    "IID_REST_UFX\0"
    "IID_MSHIELD_UFX\0"
    "IID_SLEEP_UFX\0"
    "IID_SILENCE_UFX\0"
    "IID_BERSERK_UFX\0"
    "IID_WARP_UFX\0"
    "IID_RESCUE_UFX\0"
    "IID_UNLOCK_UFX\0"
    "IID_HAMMERNE_UFX\0"
    "IID_TORCH_UFX\0"
    "IID_GODDESSROD_UFX\0"
    "使用:%s\n\0"
    "修復:%s\n\0"
    "IID_LIVE\0"
    "IID_RELIVE\0"
    "IID_RECOVER\0"
    "IID_REBLOW\0"
    "IID_RESERVE\0"
    "IID_GODDESSROD\0"
    "IID_VULNERARY\0"
    "IID_DETOXDRUG\0"
    "IID_HOLYWATER\0"
    "IID_ELIXIR\0"
    "IID_JACKLIGHT\0"
    "IID_REST\0"
    "IID_SILENCE\0"
    "IID_SLEEP\0"
    "IID_HAMMERNE\0"
    "IID_MSHIELD\0"
    "IID_TORCH";

SECTION(".rodata") extern const s16 lbl_8027B620[8] = {
    0, 0, 0, -256, 0, 0, 256, 0,
};

SECTION(".rodata") extern const s16 lbl_8027B630[8] = {
    0, 0, 0, -256, 0, 0, 256, 0,
};

SECTION(".rodata") extern const s16 lbl_8027B640[8] = {
    0, 0, 0, 0, 0, 0, 256, 0,
};

SECTION(".rodata") extern const char lbl_8027B650[440] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "名前:%s/%s \0"
    "職業:%s/%s\n\0"
    "LV:%d(%d) HP:%d/%d \0"
    "座標:(%d,%d)\n\0"
    "力:%d 魔:%d 技:%d 速:%d 運:%d 守:%d 魔:%d\n\0"
    "攻撃:%d 防御:%d 攻速:%d 命中:%d\n\0"
    "回避:%d 必殺:%d 必殺回避:%d\n\0"
    "命中率:%d％ 必殺率:%d％\n\0"
    "武器:%s %d/%d [%d]\0"
    "相性修正:P%+d H%+d\n\0"
    "Hold:%s %d/%d [%d]\n\0"
    "与え特攻:%s\n\0"
    "受け特攻:%s\n\0"
    "@4━━━━━━━━━━━━━━━━━━━━━━━━━━━@1\n\0"
    "熟練度=%d\n\0"
    "BattleUnit設定地形無し\n\0"
    "%sの地形は%s 防御:%d 魔防:%d 回避:%d\n";

SECTION(".rodata") extern const char lbl_8027B808[48] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "IID_FLUTTER";

SECTION(".rodata") extern const char lbl_8027B838[80] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch";

SECTION(".rodata") extern const char lbl_8027B888[10] = "MCFG_ANIM";
SECTION(".rodata") extern const char lbl_8027B892[13] = "MCFG_ANIM_EX";
SECTION(".rodata") extern const char lbl_8027B89F[12] = "MCFG_BTLCAM";
SECTION(".rodata") extern const char lbl_8027B8AB[15] = "MCFG_BTLCAM_EX";
SECTION(".rodata") extern const char lbl_8027B8BA[15] = "MCFG_GAMESPEED";
SECTION(".rodata") extern const char lbl_8027B8C9[18] = "MCFG_GAMESPEED_EX";
SECTION(".rodata") extern const char lbl_8027B8DB[15] = "MCFG_MESSSPEED";
SECTION(".rodata") extern const char lbl_8027B8EA[18] = "MCFG_MESSSPEED_EX";
SECTION(".rodata") extern const char lbl_8027B8FC[10] = "MCFG_GRID";
SECTION(".rodata") extern const char lbl_8027B906[13] = "MCFG_GRID_EX";
SECTION(".rodata") extern const char lbl_8027B913[12] = "MCFG_TERWIN";
SECTION(".rodata") extern const char lbl_8027B91F[15] = "MCFG_TERWIN_EX";
SECTION(".rodata") extern const char lbl_8027B92E[13] = "MCFG_UNITWIN";
SECTION(".rodata") extern const char lbl_8027B93B[16] = "MCFG_UNITWIN_EX";
SECTION(".rodata") extern const char lbl_8027B94B[12] = "MCFG_BTLWIN";
SECTION(".rodata") extern const char lbl_8027B957[15] = "MCFG_BTLWIN_EX";
SECTION(".rodata") extern const char lbl_8027B966[14] = "MCFG_CTRLINFO";
SECTION(".rodata") extern const char lbl_8027B974[17] = "MCFG_CTRLINFO_EX";
SECTION(".rodata") extern const char lbl_8027B985[10] = "MCFG_HELP";
SECTION(".rodata") extern const char lbl_8027B98F[13] = "MCFG_HELP_EX";
SECTION(".rodata") extern const char lbl_8027B99C[11] = "MCFG_CAMUD";
SECTION(".rodata") extern const char lbl_8027B9A7[14] = "MCFG_CAMUD_EX";
SECTION(".rodata") extern const char lbl_8027B9B5[11] = "MCFG_CAMLR";
SECTION(".rodata") extern const char lbl_8027B9C0[14] = "MCFG_CAMLR_EX";
SECTION(".rodata") extern const char lbl_8027B9CE[12] = "MCFG_ADJUST";
SECTION(".rodata") extern const char lbl_8027B9DA[15] = "MCFG_ADJUST_EX";
SECTION(".rodata") extern const char lbl_8027B9E9[13] = "MCFG_AUTOCUR";
SECTION(".rodata") extern const char lbl_8027B9F6[16] = "MCFG_AUTOCUR_EX";
SECTION(".rodata") extern const char lbl_8027BA06[17] = "MCFG_AUTOTURNEND";
SECTION(".rodata") extern const char lbl_8027BA17[20] = "MCFG_AUTOTURNEND_EX";
SECTION(".rodata") extern const char lbl_8027BA2B[13] = "MCFG_UNITDIR";
SECTION(".rodata") extern const char lbl_8027BA38[16] = "MCFG_UNITDIR_EX";
SECTION(".rodata") extern const char lbl_8027BA48[13] = "MCFG_TALKSFX";
SECTION(".rodata") extern const char lbl_8027BA55[16] = "MCFG_TALKSFX_EX";
SECTION(".rodata") extern const char lbl_8027BA65[16] = "MCFG_SND_OUTPUT";
SECTION(".rodata") extern const char lbl_8027BA75[19] = "MCFG_SND_OUTPUT_EX";
SECTION(".rodata") extern const char lbl_8027BA88[9] = "MCFG_BGM";
SECTION(".rodata") extern const char lbl_8027BA91[12] = "MCFG_BGM_EX";
SECTION(".rodata") extern const char lbl_8027BA9D[8] = "MCFG_SE";
SECTION(".rodata") extern const char lbl_8027BAA5[11] = "MCFG_SE_EX";
SECTION(".rodata") extern const char lbl_8027BAB0[12] = "MCFG_RUMBLE";
SECTION(".rodata") extern const char lbl_8027BABC[15] = "MCFG_RUMBLE_EX";
SECTION(".rodata") extern const char lbl_8027BACB[13] = "MCFG_ACHIEVE";
SECTION(".rodata") extern const char lbl_8027BAD8[16] = "MCFG_ACHIEVE_EX";

SECTION(".rodata") extern const char lbl_8027BAE8[416] =
    "E_ConfigMode\0"
    "E_BackDraw\0"
    "SFX_SYS_CANCEL1\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE1\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE2\0"
    "window/configmode.cms\0"
    "MCFG_SELE_ITEMS\0"
    "　\0"
    "MCFG_SELE_CONTENTS\0"
    "MCFG_RETURN\0"
    "MCFG_ON\0"
    "MCFG_OFF\0"
    "MCFG_IDENT\0"
    "MCFG_NORMAL_2\0"
    "MCFG_HORIZON\0"
    "MCFG_NORMAL\0"
    "MCFG_FAST\0"
    "MCFG_SLOW\0"
    "MCFG_MAXSPEED\0"
    "MCFG_SIMPLE\0"
    "MCFG_DETAIL\0"
    "MCFG_WINDOW\0"
    "MCFG_CAPTION\0"
    "MCFG_NORMAL_E\0"
    "MCFG_REVERSE\0"
    "MCFG_ADJUST_A\0"
    "MCFG_MONO\0"
    "MCFG_STEREO\0"
    "MCFG_SURROUND";

SECTION(".rodata") extern const char lbl_8027BC88[27] =
    "MH_BCLRR\0"
    "MH_BCLRG\0"
    "MH_BCLRB";

SECTION(".rodata") extern const char lbl_8027BCA3[9] = "MH_BCBAR";
SECTION(".rodata") extern const char lbl_8027BCAC[11] = "MH_BCRESET";

SECTION(".rodata") extern const char lbl_8027BCB7[97] =
    "MH_BCDONE\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE1\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE2\0"
    "SFX_SYS_ALLOT_EVENT_EXP1";

SECTION(".rodata") extern const char lbl_8027BD18[80] =
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch\0"
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8027BD68[19] = "BasesForgeShopProc";
SECTION(".rodata") extern const char lbl_8027BD7B[16] = "MESS_FSHOP_NAME";
SECTION(".rodata") extern const char lbl_8027BD8B[19] = "MESS_FSHOP_WELCOME";
SECTION(".rodata") extern const char lbl_8027BD9E[20] = "MESS_FSHOP_ASK_KIND";
SECTION(".rodata") extern const char lbl_8027BDB2[20] = "MESS_FSHOP_ASK_TYPE";
SECTION(".rodata") extern const char lbl_8027BDC6[20] = "MESS_FSHOP_ASK_BASE";
SECTION(".rodata") extern const char lbl_8027BDDA[22] = "MESS_FSHOP_ASK_PARAMS";
SECTION(".rodata") extern const char lbl_8027BDF0[23] = "MESS_FSHOP_ASK_CONFIRM";
SECTION(".rodata") extern const char lbl_8027BE07[23] = "MESS_FSHOP_THANKS_NEXT";
SECTION(".rodata") extern const char lbl_8027BE1E[21] = "MESS_FSHOP_ASK_NAMED";
SECTION(".rodata") extern const char lbl_8027BE33[17] = "MESS_FSHOP_NAMED";
SECTION(".rodata") extern const char lbl_8027BE44[23] = "MESS_FSHOP_ASK_COLORED";
SECTION(".rodata") extern const char lbl_8027BE5B[20] = "MESS_FSHOP_ASK_WHOM";
SECTION(".rodata") extern const char lbl_8027BE6F[28] = "MESS_FSHOP_ASK_WHOM_CONFIRM";
SECTION(".rodata") extern const char lbl_8027BE8B[25] = "MESS_FSHOP_ASK_WAREHOUSE";
SECTION(".rodata") extern const char lbl_8027BEA4[22] = "MESS_FSHOP_NOMONEY_NG";
SECTION(".rodata") extern const char lbl_8027BEBA[27] = "MESS_FSHOP_NOMONEY_NG_NEXT";
SECTION(".rodata") extern const char lbl_8027BED5[22] = "MESS_FSHOP_ITEMMAX_NG";
SECTION(".rodata") extern const char lbl_8027BEEB[27] = "MESS_FSHOP_ITEMMAX_NG_NEXT";
SECTION(".rodata") extern const char lbl_8027BF06[21] = "MESS_FSHOP_ANIMAL_NG";
SECTION(".rodata") extern const char lbl_8027BF1B[26] = "MESS_FSHOP_ANIMAL_NG_NEXT";
SECTION(".rodata") extern const char lbl_8027BF35[18] = "MESS_FSHOP_THANKS";
SECTION(".rodata") extern const char lbl_8027BF47[21] = "MESS_FSHOP_ASK_ABORT";
SECTION(".rodata") extern const char lbl_8027BF5C[24] = "MESS_FSHOP_THANKS_ABORT";
SECTION(".rodata") extern const char lbl_8027BF74[23] = "MESS_FSHOP_CAPACITY_NG";
SECTION(".rodata") extern const char lbl_8027BF8B[28] = "MESS_FSHOP_CAPACITY_NG_NEXT";
SECTION(".rodata") extern const char lbl_8027BFA7[20] = "MESS_FSHOP_WHMAX_NG";
SECTION(".rodata") extern const char lbl_8027BFBB[25] = "MESS_FSHOP_WHMAX_NG_NEXT";
SECTION(".rodata") extern const char lbl_8027BFD4[18] = "MESS_FSHOP_HELP00";
SECTION(".rodata") extern const char lbl_8027BFE6[18] = "MESS_FSHOP_HELP01";
SECTION(".rodata") extern const char lbl_8027BFF8[18] = "MESS_FSHOP_HELP02";
SECTION(".rodata") extern const char lbl_8027C00A[18] = "MESS_FSHOP_HELP03";
SECTION(".rodata") extern const char lbl_8027C01C[18] = "MESS_FSHOP_HELP04";
SECTION(".rodata") extern const char lbl_8027C02E[18] = "MESS_FSHOP_HELP05";
SECTION(".rodata") extern const char lbl_8027C040[18] = "MESS_FSHOP_HELP06";
SECTION(".rodata") extern const char lbl_8027C052[18] = "MESS_FSHOP_HELP07";
SECTION(".rodata") extern const char lbl_8027C064[18] = "MESS_FSHOP_HELP08";

SECTION(".rodata") extern const char lbl_8027C076[178] =
    "MESS_FSHOP_EXIT\0"
    "SFX_SYS_MSG_OK1\0"
    "SFX_SYS_SELECT1\0"
    "MH_IWAREHOUSE_F00\0"
    "SFX_SYS_CANCEL1\0"
    "SFX_SYS_MISS1\0"
    "\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_8027C128[8] =
    "-\0"
    "C\0"
    "B\0"
    "A";

SECTION(".rodata") extern const char lbl_8027C130[6] = "MP_HP";
SECTION(".rodata") extern const char lbl_8027C136[7] = "MP_STR";
SECTION(".rodata") extern const char lbl_8027C13D[8] = "MP_MPOW";
SECTION(".rodata") extern const char lbl_8027C145[8] = "MP_TECH";
SECTION(".rodata") extern const char lbl_8027C14D[9] = "MP_QUICK";
SECTION(".rodata") extern const char lbl_8027C156[8] = "MP_LUCK";
SECTION(".rodata") extern const char lbl_8027C15E[7] = "MP_DEF";
SECTION(".rodata") extern const char lbl_8027C165[8] = "MP_MDEF";
SECTION(".rodata") extern const char lbl_8027C16D[9] = "MP_BUILD";
SECTION(".rodata") extern const char lbl_8027C176[7] = "MP_IDO";
SECTION(".rodata") extern const char lbl_8027C17D[10] = "E_LevelUp";

SECTION(".rodata") extern const char lbl_8027C187[193] =
    "E_ClsChg\0"
    "\0"
    "SFX_SYS_CLASS_CHANGE1\0"
    "SFX_SYS_PARAMETER_UP1\0"
    "EID_STATUSUP\0"
    "SFX_SYS_LV_UP1\0"
    "EID_LEVELUP\0"
    "BasesProc\0"
    "SFX_FF_LEVEL_UP1\0"
    "%d\0"
    "MP_LV\0"
    "window/level.tpl\0"
    "PID_IKE\0"
    "FID_L_IKE2\0"
    "PID_VOKE\0"
    "FID_L_VOKE2";

SECTION(".rodata") extern const char lbl_8027C248[206] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "Terminate\0"
    "Skip\0"
    "Opened\0"
    "Mine\0"
    "Fragile\0"
    "Unused\0"
    "Torch\0"
    "Shooter\0"
    "Unused2\0"
    "Pit\0"
    "Rock\0"
    "Tmp\0"
    "DoorOpened\0"
    "RoofOpened\0"
    "TBoxOpened\0"
    "VillageVisited\0"
    "VillageDestroyed\0"
    "FalledPit\0"
    "FalledRock\0"
    "Animated\0"
    "Hide";

SECTION(".rodata") extern const char lbl_8027C316[12] = "E_ExpWindow";

SECTION(".rodata") extern const char lbl_8027C322[78] =
    "E_GrowSeq\0"
    "EID_C_CHANGE\0"
    "SFX_FF_LEVEL_UP1\0"
    "SFX_SYS_EX_POINT1\0"
    "window/expup_en.tpl";

SECTION(".rodata") extern const char lbl_8027C370[568] =
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "Terminate\0"
    "Skip\0"
    "Opened\0"
    "Mine\0"
    "Fragile\0"
    "Unused\0"
    "Torch\0"
    "Shooter\0"
    "Unused2\0"
    "Pit\0"
    "Rock\0"
    "Tmp\0"
    "DoorOpened\0"
    "RoofOpened\0"
    "TBoxOpened\0"
    "VillageVisited\0"
    "VillageDestroyed\0"
    "FalledPit\0"
    "FalledRock\0"
    "Animated\0"
    "Hide\0"
    "AchieveSet\0"
    "PlayerDeadCheck\0"
    "EnemyDeadCheck\0"
    "EnemyUnitCheckByPID\0"
    "EnemyMonkCheck\0"
    "EnemySelfDefenceCheck\0"
    "EnemyTigerCheck\0"
    "PlayerEscapeCheck\0"
    "PlayerEscapeCount\0"
    "ShooterBulletCheck\0"
    "GetDiedPlayerCount\0"
    "シューター残弾数\0"
    "離脱ユニット\0"
    "虎生存\0"
    "JID_TIGER\0"
    "虎%d\n\0"
    "自警団生存\0"
    "PID_12_SELFDEFENCE\0"
    "自警団%d\n\0"
    "僧侶生存\0"
    "JID_PRIEST\0"
    "JID_BISHOP\0"
    "JID_BISHOP/F\0"
    "僧侶%d\n\0"
    "敵の生存\0"
    "敵の全滅\0"
    "全員生存";

SECTION(".rodata") extern const char lbl_8027C5A8[32] =
    "E_Report\0"
    "\0"
    "window/report.tpl\0"
    "%s";

SECTION(".rodata") extern const char lbl_8027C5C8[32] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "%-8s  %-8s  %d  %d\n";

SECTION(".rodata") extern const char lbl_8027C5E8[72] =
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch";

SECTION(".rodata") extern const char lbl_8027C630[104] =
    "E_ArchieveDisp\0"
    "\0"
    "SFX_SYS_EVT_EXP_UP1\0"
    "Ms_ach_title\0"
    "%6d\0"
    "Ms_ach_goukei\0"
    "Ｐ\0"
    "Ms_ach_soukei\0"
    "window/achieve.cms";

SECTION(".rodata") extern const char lbl_8027C698[206] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "Terminate\0"
    "Skip\0"
    "Opened\0"
    "Mine\0"
    "Fragile\0"
    "Unused\0"
    "Torch\0"
    "Shooter\0"
    "Unused2\0"
    "Pit\0"
    "Rock\0"
    "Tmp\0"
    "DoorOpened\0"
    "RoofOpened\0"
    "TBoxOpened\0"
    "VillageVisited\0"
    "VillageDestroyed\0"
    "FalledPit\0"
    "FalledRock\0"
    "Animated\0"
    "Hide";

SECTION(".rodata") extern const char lbl_8027C766[658] =
    "BasesEducateProc\0"
    "MMM_DROP_SKL\0"
    "MMM_DENIAL\0"
    "\0"
    "MESS_EDU_SKL_HELP03\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_CANCEL1\0"
    "MESS_EDU_SKL_SELSKILL\0"
    "MESS_EDU_SKL_HELP02\0"
    "SFX_SYS_CAPACITY_RESET1\0"
    "MMM_GET_SKL\0"
    "MH_EDU_SKL_DUP_NG\0"
    "MH_EDU_SKL_CAPACITY_NG\0"
    "MESS_EDU_SKL_HELP01\0"
    "MESS_OUTFIT_SELECTUNIT\0"
    "MESS_EDU_EXP_ASSIGN_NOW\0"
    "MESS_EDU_EXP_HELP04\0"
    "MESS_EDU_EXP_BONUS_CONFIRM\0"
    "MH_EDU_EXP_ASSIGN\0"
    "MESS_EDU_EXP_HELP01\0"
    "MESS_EDU_EXP_HELP03\0"
    "MH_EDU_EXP_LIMIT_NG\0"
    "MH_EDU_EXP_BONUS_NG\0"
    "MESS_EDU_EXP_HELP02\0"
    "MESS_EDU_HELP00\0"
    "MH_BGETOFFSKILL\0"
    "MH_EDU_SKL_GETOFF_NG\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "MH_BGETONSKILL\0"
    "MH_EDU_SKL_SKILLNUM_NG\0"
    "MH_EDU_SKL_NODSKILL_NG\0"
    "Memory allocation failure\0"
    "basic_string::length error.  Resizing out of range\n";

SECTION(".rodata") extern const char lbl_8027C9F8[1304] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "zdbx/\0"
    "TEXT\0"
    "param.dbx\0"
    "Folder\0"
    "InitPosL\0"
    "InitPosR\0"
    "SkyScale\0"
    "SkyAnimSpd\0"
    "WaitInit\0"
    "WaitExp\0"
    "WaitAtk0\0"
    "WaitAtk1\0"
    "WaitAtk2\0"
    "WaitCrit0\0"
    "WaitSkill0\0"
    "WaitShoot1\0"
    "WaitMagic1\0"
    "WaitDie1\0"
    "WaitLvUp1\0"
    "FadeOutBossTalk\0"
    "FadeInBossTalk\0"
    "FadeOutDieTalk\0"
    "FadeInDieTalk\0"
    "FadeOutLVUp\0"
    "FadeInLVUp\0"
    "FadeSpdExp\0"
    "FadeExp\0"
    "QuakeAttack\0"
    "QuakeCrit\0"
    "QuakeSkill\0"
    "QuakeShoot\0"
    "QuakeMagic\0"
    "QuakeAmrWalk\0"
    "Quake\0"
    "QuakeWeak\0"
    "QuakeHard\0"
    "GaugeNumLScl\0"
    "GaugeNumLSpd\0"
    "GaugeNumSSpd\0"
    "GaugeQuakeP\0"
    "GaugeQuakeS\0"
    "GaugeQuakeT\0"
    "GaugeQuakeCritP\0"
    "GaugeQuakeCritS\0"
    "GaugeQuakeCritT\0"
    "GaugeFlashCol\0"
    "GaugeFlashSpd\0"
    "GaugeFlashCnt\0"
    "GaugeFlickPow\0"
    "WallDist\0"
    "AttackDistScale\0"
    "AvoidScale\0"
    "AvoidSpeed\0"
    "DamageEffWait\0"
    "DamageBack\0"
    "DamageBackSpd\0"
    "DamageFlashCol\0"
    "DamageFlashSpd\0"
    "DamageFlashTime\0"
    "FinishDist\0"
    "FootEffScale\0"
    "KnifeSpeed\0"
    "SpearAngle\0"
    "SpearAngSpd\0"
    "SpearFallSpd\0"
    "SpearSpeed\0"
    "SpearFallAcc\0"
    "AxeSpeed\0"
    "AxeAccele\0"
    "AxeRotSpeed\0"
    "AxeHandDist\0"
    "AxeWave\0"
    "AxeWaveSpd\0"
    "ArrowSpeed\0"
    "ShootDamageDist\0"
    "NameMoveCnt\0"
    "NameMoveSpd\0"
    "NameMoveBrk\0"
    "NameFade\0"
    "EditCamXY\0"
    "EditCamRot\0"
    "PertnerAngle\0"
    "WaitClassChg0\0"
    "animalJumpFlag0\0"
    "animalLandingFlag0\0"
    "animalJumpFlag1\0"
    "animalLandingFlag1\0"
    "animalDist0\0"
    "BlendTime\0"
    "BlendTimeStand\0"
    "BlendTimeRun\0"
    "MagicFade\0"
    "MagicFadeTime\0"
    "FlashFlag\0"
    "FlashEffect\0"
    "SkillEffTime\0"
    "DeathEffTime\0"
    "SideCamLen\0"
    "SideCamMin\0"
    "SideCamMax\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_8027CF10[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8027CF2D[248] =
    "BasesInfomationProc\0"
    "MESS_INFO_CONFIRM\0"
    "MESS_INFO_HELP02\0"
    "MH_INFO_TALKED_NG\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_CANCEL1\0"
    "MESS_INFO_ASK_WHOM\0"
    "MESS_INFO_HELP01\0"
    "\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8027D025[8] = "E_Timei";

SECTION(".rodata") extern const char lbl_8027D030[8] =
    "-\0"
    "C\0"
    "B\0"
    "A";

SECTION(".rodata") extern const char lbl_8027D038[15] = "BGM_MAP00_ROOM";
SECTION(".rodata") extern const char lbl_8027D047[20] = "BGM_MAP00_CUT1_ROOM";
SECTION(".rodata") extern const char lbl_8027D05B[20] = "BGM_MAP00_CUT3_ROOM";
SECTION(".rodata") extern const char lbl_8027D06F[20] = "BGM_MAP00_CUT2_ROOM";
SECTION(".rodata") extern const char lbl_8027D083[15] = "BGM_MAP01_ROOM";
SECTION(".rodata") extern const char lbl_8027D092[15] = "BGM_MAP02_ROOM";
SECTION(".rodata") extern const char lbl_8027D0A1[15] = "BGM_MAP03_ROOM";
SECTION(".rodata") extern const char lbl_8027D0B0[15] = "BGM_MAP04_ROOM";
SECTION(".rodata") extern const char lbl_8027D0BF[18] = "BGM_MAP_WIN1_ROOM";
SECTION(".rodata") extern const char lbl_8027D0D1[18] = "BGM_MAP_EXT1_ROOM";
SECTION(".rodata") extern const char lbl_8027D0E3[13] = "BGM_BTL_PL01";
SECTION(".rodata") extern const char lbl_8027D0F0[13] = "BGM_BTL_PL02";
SECTION(".rodata") extern const char lbl_8027D0FD[13] = "BGM_BTL_CP01";
SECTION(".rodata") extern const char lbl_8027D10A[13] = "BGM_BTL_CP02";
SECTION(".rodata") extern const char lbl_8027D117[14] = "BGM_BTL_BOSS1";
SECTION(".rodata") extern const char lbl_8027D125[14] = "BGM_BTL_BOSS2";
SECTION(".rodata") extern const char lbl_8027D133[21] = "BGM_BTL_DARK_KNIGHT1";
SECTION(".rodata") extern const char lbl_8027D148[19] = "BGM_BTL_LAST_BOSS1";
SECTION(".rodata") extern const char lbl_8027D15B[22] = "BGM_BTL_CLASS_CHANGE1";
SECTION(".rodata") extern const char lbl_8027D171[14] = "BGM_EVT_KIKI1";
SECTION(".rodata") extern const char lbl_8027D17F[16] = "BGM_EVT_DISTNY1";
SECTION(".rodata") extern const char lbl_8027D18F[17] = "BGM_EVT_ADVANCE1";
SECTION(".rodata") extern const char lbl_8027D1A0[18] = "BGM_EVT_WIN_GOOD1";
SECTION(".rodata") extern const char lbl_8027D1B2[17] = "BGM_EVT_WIN_BAD1";
SECTION(".rodata") extern const char lbl_8027D1C3[15] = "BGM_EVT_HAPPY1";
SECTION(".rodata") extern const char lbl_8027D1D2[17] = "BGM_EVT_COMICAL1";
SECTION(".rodata") extern const char lbl_8027D1E3[15] = "BGM_EVT_ANGER1";
SECTION(".rodata") extern const char lbl_8027D1F2[17] = "BGM_EVT_SADNESS1";
SECTION(".rodata") extern const char lbl_8027D203[14] = "BGM_EVT_MEET1";
SECTION(".rodata") extern const char lbl_8027D211[14] = "BGM_EVT_MEET2";
SECTION(".rodata") extern const char lbl_8027D21F[16] = "BGM_EVT_FOREST1";
SECTION(".rodata") extern const char lbl_8027D22F[16] = "BGM_EVT_FOREST2";
SECTION(".rodata") extern const char lbl_8027D23F[16] = "BGM_EVT_NORMAL1";
SECTION(".rodata") extern const char lbl_8027D24F[13] = "BGM_EVT_IKE1";
SECTION(".rodata") extern const char lbl_8027D25C[13] = "BGM_EVT_IKE2";
SECTION(".rodata") extern const char lbl_8027D269[13] = "BGM_EVT_IKE3";
SECTION(".rodata") extern const char lbl_8027D276[14] = "BGM_EVT_MIST1";
SECTION(".rodata") extern const char lbl_8027D284[16] = "BGM_EVT_CP_MSG2";
SECTION(".rodata") extern const char lbl_8027D294[17] = "BGM_EVT_ERINCIA1";
SECTION(".rodata") extern const char lbl_8027D2A5[17] = "BGM_EVT_ERINCIA2";
SECTION(".rodata") extern const char lbl_8027D2B6[16] = "BGM_EVT_SANAKI1";
SECTION(".rodata") extern const char lbl_8027D2C6[19] = "BGM_EVT_CAINEGHIS1";
SECTION(".rodata") extern const char lbl_8027D2D9[16] = "BGM_EVT_TIBARN1";
SECTION(".rodata") extern const char lbl_8027D2E9[17] = "BGM_EVT_NAESALA1";
SECTION(".rodata") extern const char lbl_8027D2FA[22] = "BGM_EVT_DHEGINHANSEA1";
SECTION(".rodata") extern const char lbl_8027D310[13] = "BGM_EVT_INA1";
SECTION(".rodata") extern const char lbl_8027D31D[15] = "BGM_EVT_HERON1";
SECTION(".rodata") extern const char lbl_8027D32C[21] = "BGM_EVT_DARK_KNIGHT1";
SECTION(".rodata") extern const char lbl_8027D341[14] = "BGM_EVT_DEIN1";
SECTION(".rodata") extern const char lbl_8027D34F[17] = "BGM_EVT_ASHNARD1";
SECTION(".rodata") extern const char lbl_8027D360[17] = "BGM_EVT_ASHNARD2";
SECTION(".rodata") extern const char lbl_8027D371[10] = "BGM_PRO01";
SECTION(".rodata") extern const char lbl_8027D37B[10] = "BGM_PRO02";
SECTION(".rodata") extern const char lbl_8027D385[10] = "BGM_PRO03";
SECTION(".rodata") extern const char lbl_8027D38F[12] = "BGM_SELECT1";
SECTION(".rodata") extern const char lbl_8027D39B[12] = "BGM_SELECT2";
SECTION(".rodata") extern const char lbl_8027D3A7[11] = "BGM_LEARN1";
SECTION(".rodata") extern const char lbl_8027D3B2[14] = "BGM_GAMEOVER1";
SECTION(".rodata") extern const char lbl_8027D3C0[10] = "BGM_DEAD1";
SECTION(".rodata") extern const char lbl_8027D3CA[10] = "BGM_DEAD2";
SECTION(".rodata") extern const char lbl_8027D3D4[14] = "BGM_ED_GRAND1";
SECTION(".rodata") extern const char lbl_8027D3E2[14] = "BGM_ED_STAFF1";
SECTION(".rodata") extern const char lbl_8027D3F0[13] = "BGM_ED_SONG1";
SECTION(".rodata") extern const char lbl_8027D3FD[14] = "BGM_ED_SCORE1";
SECTION(".rodata") extern const char lbl_8027D40B[12] = "E_SoundTest";

SECTION(".rodata") extern const char lbl_8027D417[161] =
    "SoundRoom\0"
    "\0"
    "SFX_SYS_CANCEL1\0"
    "window/soundroom.tpl\0"
    "soundroom.bin\0"
    "#P035\0"
    "MSR_SELECT\0"
    " #P027\0"
    "MSR_PLAY\0"
    " #P028\0"
    "MSR_END\0"
    " #P02B\0"
    "MSR_BACK\0"
    "MSR_STOP\0"
    "MSR_NAVI_SELECT\0"
    "MSR_\0"
    "%02d";

SECTION(".rodata") extern const void *const lbl_8027D4B8[28] = {
    &lbl_8027D594, &lbl_8027D596, &lbl_8027D598, &lbl_8027D59A, &lbl_8027D59C, &lbl_8027D5A1,
    &lbl_8027D5AC, &lbl_8027D5B1, &lbl_8027D5BB, &lbl_8027D5C0, &lbl_8027D5C7, &lbl_8027D5CC,
    &lbl_8027D5D4, &lbl_8027D5DB, &lbl_8027D5E1, &lbl_8027D5E9, &lbl_8027D5F1, &lbl_8027D5F5,
    &lbl_8027D5FA, &lbl_8027D5FE, &lbl_8027D609, &lbl_8027D614, &lbl_8027D61F, &lbl_8027D62E,
    &lbl_8027D63F, &lbl_8027D649, &lbl_8027D654, &lbl_8027D65D,
};

SECTION(".rodata") extern const u8 lbl_8027D528[0xC] = {0};
SECTION(".rodata") extern const u8 lbl_8027D534[0xC] = {0};

struct lbl_8027D540_t {
    s32 f0[6];
    const void *f1[11];
    f32 f2[4];
};
SECTION(".rodata") extern const struct lbl_8027D540_t lbl_8027D540 = {
    {0, 0, 0, 0, 0, 0},
    {&lbl_8027D672, &lbl_8027D678, &lbl_8027D67E, &lbl_8027D685, &lbl_8027D68C, &lbl_8027D672, &lbl_8027D678, &lbl_8027D67E, &lbl_8027D685, 0, 0},
    {1.0f, 0.0f, 0.0f, 1.0f},
};

SECTION(".rodata") extern const char lbl_8027D594[2] = "-";
SECTION(".rodata") extern const char lbl_8027D596[2] = "C";
SECTION(".rodata") extern const char lbl_8027D598[2] = "B";
SECTION(".rodata") extern const char lbl_8027D59A[2] = "A";
SECTION(".rodata") extern const char lbl_8027D59C[5] = "なし";
SECTION(".rodata") extern const char lbl_8027D5A1[11] = "プレイヤー";
SECTION(".rodata") extern const char lbl_8027D5AC[5] = "ＣＰ";
SECTION(".rodata") extern const char lbl_8027D5B1[10] = "Terminate";
SECTION(".rodata") extern const char lbl_8027D5BB[5] = "Skip";
SECTION(".rodata") extern const char lbl_8027D5C0[7] = "Opened";
SECTION(".rodata") extern const char lbl_8027D5C7[5] = "Mine";
SECTION(".rodata") extern const char lbl_8027D5CC[8] = "Fragile";
SECTION(".rodata") extern const char lbl_8027D5D4[7] = "Unused";
SECTION(".rodata") extern const char lbl_8027D5DB[6] = "Torch";
SECTION(".rodata") extern const char lbl_8027D5E1[8] = "Shooter";
SECTION(".rodata") extern const char lbl_8027D5E9[8] = "Unused2";
SECTION(".rodata") extern const char lbl_8027D5F1[4] = "Pit";
SECTION(".rodata") extern const char lbl_8027D5F5[5] = "Rock";
SECTION(".rodata") extern const char lbl_8027D5FA[4] = "Tmp";
SECTION(".rodata") extern const char lbl_8027D5FE[11] = "DoorOpened";
SECTION(".rodata") extern const char lbl_8027D609[11] = "RoofOpened";
SECTION(".rodata") extern const char lbl_8027D614[11] = "TBoxOpened";
SECTION(".rodata") extern const char lbl_8027D61F[15] = "VillageVisited";
SECTION(".rodata") extern const char lbl_8027D62E[17] = "VillageDestroyed";
SECTION(".rodata") extern const char lbl_8027D63F[10] = "FalledPit";
SECTION(".rodata") extern const char lbl_8027D649[11] = "FalledRock";
SECTION(".rodata") extern const char lbl_8027D654[9] = "Animated";
SECTION(".rodata") extern const char lbl_8027D65D[5] = "Hide";
SECTION(".rodata") extern const char lbl_8027D662[16] = "E_BattleSubProc";
SECTION(".rodata") extern const char lbl_8027D672[6] = "lfoot";
SECTION(".rodata") extern const char lbl_8027D678[6] = "rfoot";
SECTION(".rodata") extern const char lbl_8027D67E[7] = "lfoot2";
SECTION(".rodata") extern const char lbl_8027D685[7] = "rfoot2";
SECTION(".rodata") extern const char lbl_8027D68C[5] = "tail";
SECTION(".rodata") extern const char lbl_8027D691[18] = "E_LightChangeProc";
SECTION(".rodata") extern const char lbl_8027D6A3[11] = "E_FootProc";

SECTION(".rodata") extern const char lbl_8027D6AE[146] =
    "E_SplashProc\0"
    "root\0"
    "map10_sea\0"
    "map13_sea\0"
    "map14_sea\0"
    "map18_swamp\0"
    "map07_river\0"
    "map15_river\0"
    "map25_river\0"
    "%sEID_WATERSPLASH%s\0"
    "zmap/\0"
    ".gs\0"
    ".g\0"
    ".ga\0"
    ".tpl\0"
    "cam";

SECTION(".rodata") extern const char lbl_8027D740[72] =
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8027D788[19] = "window/monitor.cms";
SECTION(".rodata") extern const char lbl_8027D79B[22] = "window/monitor_en.cms";
SECTION(".rodata") extern const char lbl_8027D7B1[22] = "window/monitor_de.cms";
SECTION(".rodata") extern const char lbl_8027D7C7[22] = "window/monitor_fr.cms";
SECTION(".rodata") extern const char lbl_8027D7DD[22] = "window/monitor_es.cms";
SECTION(".rodata") extern const char lbl_8027D7F3[22] = "window/monitor_it.cms";

SECTION(".rodata") extern const char lbl_8027D809[167] =
    "VIAdjustmentProc\0"
    "＋\0"
    "－\0"
    "SFX_SYS_SCREEN_YOKO1\0"
    "SFX_SYS_SCREEN_TATE1\0"
    "SFX_SYS_SCREEN_BRIGHT1\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_CANCEL1\0"
    "video.cpp\0"
    "DisplayInit: invalide TV format";

SECTION(".rodata") extern const char lbl_8027D8B0[512] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "xcam/\0"
    "\0"
    "/\0"
    ".dbx\0"
    "%02d: %03d\0"
    "camCharaL0\0"
    "camCharaR0\0"
    "camCharaL1\0"
    "camCharaR1\0"
    "cam1\0"
    "ztool/\0"
    "cameraWin.dbx\0"
    "CameraWin\0"
    "CamAnimeBox\0"
    "CameraBox\0"
    "AnimeList\0"
    "AddBtn\0"
    "DeleteBtn\0"
    "ClearBtn\0"
    "SetBtn\0"
    "OkBtn\0"
    "CancelBtn\0"
    "string compare: pos > len\n\0"
    "basic_string::assign pos out of range\0"
    "basic_string::append pos out of range\0"
    "string constructor: n > max_size\n\0"
    "vector::insert length error\n\0"
    "Memory allocation failure\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "basic_string::replace pos out of range\n\0"
    "basic_string::length error\n";

SECTION(".rodata") extern const char lbl_8027DAB0[640] =
    "#\r\n\0"
    "# カメラアニメーション \0"
    "\r\n\0"
    "{\r\n\0"
    "\tclass\tCameraAnime\r\n\0"
    "\tname\t%s\r\n\0"
    "\tfolder\t%s\r\n\0"
    "\tcaption\t%s\r\n\0"
    "\tcamera\t%s\r\n\0"
    "\tnum\t\t%d\r\n\0"
    "\tpos\t\t%.2f, %.2f, %.2f\r\n\0"
    "\trot\t\t%.2f, %.2f, %.2f\r\n\0"
    "\tdist\t%.2f\r\n\0"
    "\ttime\t%d\r\n\0"
    "}\r\n\0"
    "\\\r\n\0"
    "\0"
    "_\0"
    "槍_\0"
    "sp_\0"
    "移動\0"
    "走り\0"
    "caption\0"
    "folder\0"
    "camera\0"
    "num\0"
    "string compare: pos > len\n\0"
    "basic_string::substr pos out of range\n\0"
    "basic_string::assign pos out of range\0"
    "basic_string::append pos out of range\0"
    "string constructor: n > max_size\n\0"
    "vector::insert length error\n\0"
    "Memory allocation failure\0"
    "string copy constructor: pos > str len\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "basic_string::replace pos out of range\n\0"
    "basic_string::length error\n";

SECTION(".rodata") extern const char lbl_8027DD30[48] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "SFX_SYS_NAME_WINDOW_MOVE2\0"
    "MH_BCHAR";

SECTION(".rodata") extern const char lbl_8027DD60[2] = "A";
SECTION(".rodata") extern const char lbl_8027DD62[2] = "B";
SECTION(".rodata") extern const char lbl_8027DD64[2] = "C";
SECTION(".rodata") extern const char lbl_8027DD66[2] = "D";
SECTION(".rodata") extern const char lbl_8027DD68[2] = "E";
SECTION(".rodata") extern const char lbl_8027DD6A[2] = "\t";
SECTION(".rodata") extern const char lbl_8027DD6C[2] = "a";
SECTION(".rodata") extern const char lbl_8027DD6E[2] = "b";
SECTION(".rodata") extern const char lbl_8027DD70[2] = "c";
SECTION(".rodata") extern const char lbl_8027DD72[2] = "d";
SECTION(".rodata") extern const char lbl_8027DD74[2] = "e";
SECTION(".rodata") extern const char lbl_8027DD76[2] = "\n";
SECTION(".rodata") extern const char lbl_8027DD78[2] = "F";
SECTION(".rodata") extern const char lbl_8027DD7A[2] = "G";
SECTION(".rodata") extern const char lbl_8027DD7C[2] = "H";
SECTION(".rodata") extern const char lbl_8027DD7E[2] = "I";
SECTION(".rodata") extern const char lbl_8027DD80[2] = "J";
SECTION(".rodata") extern const char lbl_8027DD82[2] = "f";
SECTION(".rodata") extern const char lbl_8027DD84[2] = "g";
SECTION(".rodata") extern const char lbl_8027DD86[2] = "h";
SECTION(".rodata") extern const char lbl_8027DD88[2] = "i";
SECTION(".rodata") extern const char lbl_8027DD8A[2] = "j";
SECTION(".rodata") extern const char lbl_8027DD8C[2] = "K";
SECTION(".rodata") extern const char lbl_8027DD8E[2] = "L";
SECTION(".rodata") extern const char lbl_8027DD90[2] = "M";
SECTION(".rodata") extern const char lbl_8027DD92[2] = "N";
SECTION(".rodata") extern const char lbl_8027DD94[2] = "O";
SECTION(".rodata") extern const char lbl_8027DD96[2] = "k";
SECTION(".rodata") extern const char lbl_8027DD98[2] = "l";
SECTION(".rodata") extern const char lbl_8027DD9A[2] = "m";
SECTION(".rodata") extern const char lbl_8027DD9C[2] = "n";
SECTION(".rodata") extern const char lbl_8027DD9E[2] = "o";
SECTION(".rodata") extern const char lbl_8027DDA0[2] = "P";
SECTION(".rodata") extern const char lbl_8027DDA2[2] = "Q";
SECTION(".rodata") extern const char lbl_8027DDA4[2] = "R";
SECTION(".rodata") extern const char lbl_8027DDA6[2] = "S";
SECTION(".rodata") extern const char lbl_8027DDA8[2] = "T";
SECTION(".rodata") extern const char lbl_8027DDAA[2] = "p";
SECTION(".rodata") extern const char lbl_8027DDAC[2] = "q";
SECTION(".rodata") extern const char lbl_8027DDAE[2] = "r";
SECTION(".rodata") extern const char lbl_8027DDB0[2] = "s";
SECTION(".rodata") extern const char lbl_8027DDB2[2] = "t";
SECTION(".rodata") extern const char lbl_8027DDB4[2] = "U";
SECTION(".rodata") extern const char lbl_8027DDB6[2] = "V";
SECTION(".rodata") extern const char lbl_8027DDB8[2] = "W";
SECTION(".rodata") extern const char lbl_8027DDBA[2] = "X";
SECTION(".rodata") extern const char lbl_8027DDBC[2] = "Y";
SECTION(".rodata") extern const char lbl_8027DDBE[2] = "u";
SECTION(".rodata") extern const char lbl_8027DDC0[2] = "v";
SECTION(".rodata") extern const char lbl_8027DDC2[2] = "w";
SECTION(".rodata") extern const char lbl_8027DDC4[2] = "x";
SECTION(".rodata") extern const char lbl_8027DDC6[2] = "y";
SECTION(".rodata") extern const char lbl_8027DDC8[2] = "Z";
SECTION(".rodata") extern const char lbl_8027DDCA[2] = ",";
SECTION(".rodata") extern const char lbl_8027DDCC[2] = ".";
SECTION(".rodata") extern const char lbl_8027DDCE[2] = ":";
SECTION(".rodata") extern const char lbl_8027DDD0[2] = ";";
SECTION(".rodata") extern const char lbl_8027DDD2[2] = "z";
SECTION(".rodata") extern const char lbl_8027DDD4[2] = "?";
SECTION(".rodata") extern const char lbl_8027DDD6[2] = "!";
SECTION(".rodata") extern const char lbl_8027DDD8[2] = "'";
SECTION(".rodata") extern const char lbl_8027DDDA[2] = "\"";
SECTION(".rodata") extern const char lbl_8027DDDC[2] = "0";
SECTION(".rodata") extern const char lbl_8027DDDE[2] = "1";
SECTION(".rodata") extern const char lbl_8027DDE0[2] = "2";
SECTION(".rodata") extern const char lbl_8027DDE2[2] = "3";
SECTION(".rodata") extern const char lbl_8027DDE4[2] = "4";
SECTION(".rodata") extern const char lbl_8027DDE6[2] = "5";
SECTION(".rodata") extern const char lbl_8027DDE8[2] = "6";
SECTION(".rodata") extern const char lbl_8027DDEA[2] = "7";
SECTION(".rodata") extern const char lbl_8027DDEC[2] = "8";
SECTION(".rodata") extern const char lbl_8027DDEE[2] = "9";
SECTION(".rodata") extern const char lbl_8027DDF0[2] = "+";
SECTION(".rodata") extern const char lbl_8027DDF2[2] = "-";
SECTION(".rodata") extern const char lbl_8027DDF4[2] = "*";
SECTION(".rodata") extern const char lbl_8027DDF6[2] = "/";
SECTION(".rodata") extern const char lbl_8027DDF8[2] = "=";
SECTION(".rodata") extern const char lbl_8027DDFA[2] = "~";
SECTION(".rodata") extern const char lbl_8027DDFC[2] = "^";
SECTION(".rodata") extern const char lbl_8027DDFE[2] = "`";
SECTION(".rodata") extern const char lbl_8027DE00[2] = "(";
SECTION(".rodata") extern const char lbl_8027DE02[2] = ")";
SECTION(".rodata") extern const char lbl_8027DE04[2] = " ";
SECTION(".rodata") extern const char lbl_8027DE06[2] = "<";
SECTION(".rodata") extern const char lbl_8027DE08[2] = ">";
SECTION(".rodata") extern const char lbl_8027DE0A[2] = "[";
SECTION(".rodata") extern const char lbl_8027DE0C[2] = "]";
SECTION(".rodata") extern const char lbl_8027DE0E[2] = "{";

SECTION(".rodata") extern const char lbl_8027DE10[8] =
    "}\0"
    "　";

SECTION(".rodata") extern const char lbl_8027DE18[48] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "SFX_SYS_NAME_WINDOW_MOVE2\0"
    "#X%02X\0"
    "#x";

SECTION(".rodata") extern const char lbl_8027DE48[8] =
    "-\0"
    "C\0"
    "B\0"
    "A";

SECTION(".rodata") extern const char lbl_8027DE50[136] =
    "BasesStringEditorProc\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_CANCEL1\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_8027DED8[8] =
    "-\0"
    "C\0"
    "B\0"
    "A";

SECTION(".rodata") extern const char lbl_8027DEE0[9] = "MH_BEISU";
SECTION(".rodata") extern const char lbl_8027DEE9[9] = "MH_BDELC";
SECTION(".rodata") extern const char lbl_8027DEF2[9] = "MH_BUNDO";

SECTION(".rodata") extern const char lbl_8027DEFB[37] =
    "MH_BIEND\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE1";

SECTION(".rodata") extern const char lbl_8027DF20[29] =
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "-\0"
    "C\0"
    "B\0"
    "A";

SECTION(".rodata") extern const char lbl_8027DF3D[16] = "RID_GMAP_ZENTAI";
SECTION(".rodata") extern const char lbl_8027DF4D[16] = "RID_GMAP_CRIMEA";
SECTION(".rodata") extern const char lbl_8027DF5D[15] = "RID_GMAP_GARIA";
SECTION(".rodata") extern const char lbl_8027DF6C[15] = "RID_GMAP_DAYNE";
SECTION(".rodata") extern const char lbl_8027DF7B[12] = "RID_GMAP_05";
SECTION(".rodata") extern const char lbl_8027DF87[12] = "RID_GMAP_07";
SECTION(".rodata") extern const char lbl_8027DF93[12] = "RID_GMAP_11";
SECTION(".rodata") extern const char lbl_8027DF9F[12] = "RID_GMAP_13";
SECTION(".rodata") extern const char lbl_8027DFAB[12] = "RID_GMAP_15";
SECTION(".rodata") extern const char lbl_8027DFB7[12] = "RID_GMAP_19";
SECTION(".rodata") extern const char lbl_8027DFC3[12] = "RID_GMAP_20";
SECTION(".rodata") extern const char lbl_8027DFCF[12] = "RID_GMAP_21";
SECTION(".rodata") extern const char lbl_8027DFDB[12] = "RID_GMAP_22";
SECTION(".rodata") extern const char lbl_8027DFE7[12] = "RID_GMAP_23";
SECTION(".rodata") extern const char lbl_8027DFF3[12] = "RID_GMAP_24";
SECTION(".rodata") extern const char lbl_8027DFFF[12] = "RID_GMAP_25";
SECTION(".rodata") extern const char lbl_8027E00B[12] = "RID_GMAP_26";
SECTION(".rodata") extern const char lbl_8027E017[12] = "RID_GMAP_27";
SECTION(".rodata") extern const char lbl_8027E023[12] = "RID_GMAP_28";
SECTION(".rodata") extern const char lbl_8027E02F[12] = "RID_GMAP_30";
SECTION(".rodata") extern const char lbl_8027E03B[12] = "RID_GMAP_31";

SECTION(".rodata") extern const char lbl_8027E047[177] =
    "E_GMapDisp\0"
    "E_MurakamiZ\0"
    "gmap/gmap.tpl\0"
    "gmap/gmap_zentai.cms\0"
    "gmap/gmap_crimea.tpl\0"
    "gmap/gmap_crimea2.tpl\0"
    "gmap/gmap_garia.tpl\0"
    "gmap/gmap_dayne.tpl\0"
    "gmap/gmap_dayne2.tpl\0"
    "EID_POINT";

SECTION(".rodata") extern const char lbl_8027E0F8[80] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE1\0"
    "MH_INFO_SELUNIT\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_8027E148[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8027E165[195] =
    "BasesReportProc\0"
    "gf_canceled\0"
    "BGM_SELECT1\0"
    "MS_??_REPO_END\0"
    "MS_%02d_REPO_END\0"
    "MS_??_REPO_NODIE\0"
    "MS_%02d_REPO_NODIE\0"
    "MS_??_REPO_DIE\0"
    "MS_%02d_REPO_DIE\0"
    "SFX_SYS_MSG_OK1\0"
    "MS_??_REPO_BEGIN\0"
    "MS_%02d_REPO_BEGIN";

/* .data */

SECTION(".data") s32 lbl_80299980[3] = {
    0, 24, 0,
};

SECTION(".data") const void *lbl_8029998C[17] = {
    0, 0, fn_801D2ED0, fn_8013F038, fn_8013F54C, fn_8013F3D0, fn_801D2118, fn_801D1F28, fn_801D1CAC,
    fn_801D1C80, fn_801C16F0, fn_801D2B94, fn_801D2FC0, fn_801D2FD4, fn_801D2FDC, fn_801D28A8,
    fn_801D283C,
};

SECTION(".data") u32 lbl_802999D0[42] = {
    CMD_VALUE(0x2003, 0, &lbl_8027E165),
    CMD_VALUE(0x2004, 0, fn_801D3288),
    CMD_VALUE(0x2005, 0, fn_801D3810),
    CMD(0x1001, 0),
    CMD_VALUE(0x200F, 0, fn_801D37CC),
    CMD_VALUE(0x200F, 0, fn_800AA1CC),
    CMD_VALUE(0x200F, 0, fn_801D3750),
    CMD(0x1001, 1),
    CMD_VALUE(0x200F, 0, fn_801D36B8),
    CMD_VALUE(0x201A, 0, fn_801D35E0),
    CMD_VALUE(0x200F, 0, fn_801D3588),
    CMD(0x1001, 2),
    CMD_VALUE(0x201A, 0, fn_801D3508),
    CMD(0x100C, 4),
    CMD(0x1001, 3),
    CMD_VALUE(0x201A, 0, fn_801D3488),
    CMD(0x1001, 4),
    CMD_VALUE(0x200F, 0, fn_801D341C),
    CMD_VALUE(0x2010, 5, fn_8008A578),
    CMD_VALUE(0x2010, 5, fn_8008A59C),
    CMD(0x1108, 0),
    CMD(0x1001, 5),
    CMD_VALUE(0x200F, 0, fn_8011D4C8),
    CMD_VALUE(0x200F, 0, fn_800AA208),
    END,
    END,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036B5E0 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_8036B5E4 = 0.0f;
SECTION(".sdata2") extern const f32 lbl_8036B5E8 = 0.25f;
SECTION(".sdata2") extern const f32 lbl_8036B5EC = -50.0f;
SECTION(".sdata2") extern const f32 lbl_8036B5F0 = -2.0f;
SECTION(".sdata2") extern const f32 lbl_8036B5F4 = 3.0f;
SECTION(".sdata2") extern const f32 lbl_8036B5F8 = -1.0f;
SECTION(".sdata2") extern const f32 lbl_8036B5FC = -0.5235988f;
SECTION(".sdata2") extern const f32 lbl_8036B600 = 3.6651914f;
SECTION(".sdata2") extern const f32 lbl_8036B604 = 2.5f;
SECTION(".sdata2") extern const f32 lbl_8036B608 = 0.1f;
SECTION(".sdata2") extern const f32 lbl_8036B60C = -0.1f;

SECTION(".sdata2") extern const f32 lbl_8036B610[2] = {
    -3.0f, 0.0f,
};
