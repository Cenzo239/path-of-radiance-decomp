#include "data/data.h"

void fn_80015C18(void);
void fn_80015D54(void);
void fn_80018AF4(void);
void fn_8001B954(void);
void fn_80023DC0(void);
void fn_80029784(void);
void fn_800297C0(void);
void fn_80029848(void);
void fn_8002C3D8(void);
void fn_8002C8E0(void);
void fn_8002C940(void);
void fn_8002C9A0(void);
void fn_8002CB50(void);
void fn_8002CBDC(void);
void fn_8002CC64(void);
void fn_8002CCF0(void);
void fn_8002CD70(void);
void fn_8002CDCC(void);
void fn_8002CE5C(void);
void fn_8002CEE0(void);
void fn_8002CF50(void);
void fn_8002CFB0(void);
void fn_8002D044(void);
void fn_8002D0FC(void);
void fn_8002D15C(void);
void fn_8002D1F0(void);
void fn_8002D24C(void);
void fn_8002D2B4(void);
void fn_8002D33C(void);
void fn_8002D398(void);
void fn_8002D39C(void);
void fn_8002D420(void);
void fn_8002D4B8(void);
void fn_8002D7BC(void);
void fn_8002D82C(void);
void fn_8002D854(void);
void fn_8002D940(void);
void fn_8002DA30(void);
void fn_8002DF54(void);
void fn_8002DF8C(void);
void fn_8002E0D0(void);
void fn_8002E408(void);
void fn_8002E444(void);
void fn_8002E510(void);
void fn_8002E5B4(void);
void fn_8002E648(void);
void fn_8002E670(void);
void fn_8002E738(void);
void fn_8002E780(void);
void fn_8002E880(void);
void fn_8002E93C(void);
void fn_8002EA7C(void);
void fn_8002EEA8(void);
void fn_8002EEDC(void);
void fn_8002EF10(void);
void fn_8002F0B0(void);
void fn_8002F0D0(void);
void fn_8002F468(void);
void fn_8002F480(void);
void fn_8002F4EC(void);
void fn_8002F564(void);
void fn_8002F76C(void);
void fn_8002F770(void);
void fn_8002F774(void);
void fn_8002F778(void);
void fn_8002F8DC(void);
void fn_8002FA54(void);
void fn_8002FAB0(void);
void fn_800315F8(void);
void fn_80031668(void);
void fn_80032084(void);
void fn_80032220(void);
void fn_800323BC(void);
void fn_80032488(void);
void fn_80032564(void);
void fn_800326B4(void);
void fn_8003284C(void);
void fn_8003297C(void);
void fn_80032A74(void);
void fn_80032B4C(void);
void fn_80032B5C(void);
void fn_80032B90(void);
void fn_80032C80(void);
void fn_80032D4C(void);
void fn_80032D5C(void);
void fn_80032DB4(void);
void fn_80032E3C(void);
void fn_80032F50(void);
void fn_80032F7C(void);
void fn_80033024(void);
void fn_80033044(void);
void fn_800330F8(void);
void fn_80033108(void);
void fn_80050E80(void);
void fn_800AD310(void);
void fn_800ADA4C(void);
void fn_800ADB74(void);
void fn_800ADEB0(void);
void fn_800AE0D4(void);
void fn_800BE2F4(void);
void fn_800BFF30(void);
void fn_800C000C(void);
void fn_800C01CC(void);
void fn_800C02D4(void);
void fn_801B87E8(void);
void fn_801F649C(void);

extern const char lbl_80268D64[2];
extern const char lbl_80268D66[2];
extern const char lbl_80268D68[2];
extern const char lbl_80268D6A[2];
extern const char lbl_80268D6C[5];
extern const char lbl_80268D71[11];
extern const char lbl_80268D7C[20];
extern const char lbl_80269311[14];
extern const char lbl_8026931F[21];
extern const char lbl_80269334[11];
extern const char lbl_8026933F[12];
extern const char lbl_8026934B[365];
extern const char lbl_80269586[90];
extern const char lbl_802696BE[11];
extern const char lbl_802696C9[135];

/* .rodata */

SECTION(".rodata") extern const f32 lbl_802682F8[4] = {
    14.0f, 22.0f, 30.0f, 22.0f,
};

SECTION(".rodata") extern const f32 lbl_80268308[4] = {
    17.0f, 28.0f, 17.0f, 28.0f,
};

SECTION(".rodata") extern const u8 lbl_80268318[0xC] = {0};
SECTION(".rodata") extern const u8 lbl_80268324[0xC] = {0};

SECTION(".rodata") extern const char lbl_80268330[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8026834D[451] =
    "E_EC\0"
    "E_ScreenShot\0"
    "E_MovieRec\0"
    "c:\\rec\\m%05d.bmp\0"
    "wb\0"
    "\0"
    "C:\\GCN_FE8_%04d%02d%02d_%02d%02d%02d.bmp\0"
    "FIOサーバとの通信に失敗しました\0"
    "ホストとターゲットの接続を確認してください\0"
    "FIOサーバがホスト上で動作しているか\0"
    "確認してください\0"
    "スクリーンショットを保存しました\0"
    "スクリーンショットをホストへ転送しています\0"
    "しばらくお待ちください\0"
    "ファイル転送中...\0"
    "ホストとの接続を確立しています\0"
    "SFX_SYS_CAMERA_ROTATE1\0"
    " イベントカメラ\0"
    " 本日のカメラ\0"
    "デバッグカメラ\0"
    " ゲームカメラ";

SECTION(".rodata") extern const char lbl_80268510[784] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "DivineData\0"
    "KiznaData\0"
    "GroupData\0"
    "ChapterData\0"
    "EffectData\0"
    "AnimData\0"
    "TerrainData\0"
    "RelianceData\0"
    "SkillData\0"
    "ItemData\0"
    "JobData\0"
    "/F\0"
    "SID_FEMALE\0"
    "PersonData\0"
    "DatabaseHead\0"
    "最終データ更新日:%s\n\0"
    "最終データ更新者:%s\n\0"
    "@1\n\0"
    "FE8Anim.bin\0"
    "FE8Effect.bin\0"
    "@6スキルデータ読み込み中(金子)...\0"
    "@2成功\n\0"
    "@6キャラクタデータ読み込み中(金子)...\0"
    "@6職業データ読み込み中(金子)...\0"
    "@6アイテムデータ読み込み中(金子)...\0"
    "@6アニメーション定義データ読み込み中(石原)...\0"
    "@6信頼度データ読み込み中(金子)...\0"
    "@6加護属性データ読み込み中(金子)...\0"
    "@6地形データ読み込み中(金子)...\0"
    "@6エフェクト定義データ読み込み中(石原)...\0"
    "@6チャプター定義データ読み込み中(石原)...\0"
    "@6所属グループ読み込み中(金子)...\0"
    "@6キズナ読み込み中(金子)...\0"
    "@6Databaseへのデータ登録が完了しました。\n\0"
    "@6──────────────────────────────@1\n";

SECTION(".rodata") extern const char lbl_80268820[1224] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch\0"
    "\0"
    "_UFX\0"
    "S\0"
    "D\0"
    "E\0"
    "N\0"
    "The \0"
    "the \0"
    "A \0"
    "An \0"
    "a \0"
    "an \0"
    "MSFX_WIZ\0"
    "MSFX_FLY\0"
    "MSFX_KNI\0"
    "MSFX_ARM\0"
    "MSFX_ANI\0"
    "MSFX_HUM\0"
    "MSFX_BEAST\0"
    "MSFX_DRA\0"
    "MSFX_BIRD\0"
    "MSFX_FINAL\0"
    "MSFX_HERO\0"
    "MSFX_BOSS\0"
    "魔 \0"
    "飛 \0"
    "ナイト \0"
    "鎧 \0"
    "獣化 \0"
    "人間 \0"
    "獣 \0"
    "竜 \0"
    "鳥 \0"
    "最終 \0"
    "主人公 \0"
    "ボス\0"
    "mage\0"
    "fly\0"
    "knight\0"
    "armor\0"
    "alize\0"
    "human\0"
    "beast\0"
    "dragon\0"
    "bird\0"
    "final\0"
    "hero\0"
    "boss\0"
    "doorbreak\0"
    "infinity\0"
    "valuable\0"
    "twice\0"
    "revatr\0"
    "longfar\0"
    "fang\0"
    "magsw\0"
    "poison\0"
    "resire\0"
    "sh\0"
    "crit0\0"
    "sealcrit\0"
    "skysfxseal\0"
    "lycsfxseal\0"
    "lycdamhalf\0"
    "heroonly\0"
    "humanonly\0"
    "beastonly\0"
    "sfxseal\0"
    "knightonly\0"
    "breath\0"
    "shootonly\0"
    "eqA\0"
    "eqB\0"
    "eqC\0"
    "eqD\0"
    "eqrevA\0"
    "movtw\0"
    "beastsamul\0"
    "JH\0"
    "weakA\0"
    "stormsw\0"
    "flutter\0"
    "finalonly\0"
    "blackonly\0"
    "noneart\0"
    "ＨＰ回復系\0"
    "範囲回復系\0"
    "状態治癒系\0"
    "状態異常系\0"
    "マップ系\0"
    "修理系\0"
    "付与系\0"
    "クラスチェンジ系\0"
    "鍵系\0"
    "盗賊の鍵\0"
    "Sword\0"
    "Lance\0"
    "Axe\0"
    "Bow\0"
    "Fire\0"
    "Thunder\0"
    "Wind\0"
    "Light\0"
    "Staff\0"
    "軽器\0"
    "牙\0"
    "物\0"
    "飾\0"
    "×\0"
    "MIK_SW\0"
    "MIK_LA\0"
    "MIK_AX\0"
    "MIK_BW\0"
    "MIK_FL\0"
    "MIK_TH\0"
    "MIK_WD\0"
    "MIK_LT\0"
    "MIK_RD\0"
    "MIK_KN\0"
    "IID_LIVE\0"
    "IID_RELIVE\0"
    "IID_RECOVER\0"
    "IID_REBLOW\0"
    "IID_RESERVE\0"
    "IID_REST\0"
    "IID_SLEEP\0"
    "IID_BERSERK\0"
    "IID_SILENCE\0"
    "IID_WARP\0"
    "IID_RESCUE\0"
    "IID_HAMMERNE\0"
    "IID_MSHIELD\0"
    "IID_TORCH\0"
    "IID_UNLOCK\0"
    "IID_VULNERARY\0"
    "IID_ELIXIR\0"
    "IID_TREASUREKEY\0"
    "IID_DOORKEY\0"
    "IID_ROBBERSKEY\0"
    "IID_DETOXDRUG\0"
    "IID_HOLYWATER\0"
    "IID_JACKLIGHT\0"
    "IID_MINE\0"
    "sword\0"
    "lance\0"
    "axe\0"
    "bow\0"
    "flame\0"
    "thunder\0"
    "wind\0"
    "rod\0"
    "knife\0"
    "item\0"
    "acc\0"
    "ぬるぽ２\0"
    "_2\0"
    "ぬるぽ";

struct lbl_80268CE8_t {
    const void *f0[7];
    f32 f1[24];
};
SECTION(".rodata") extern const struct lbl_80268CE8_t lbl_80268CE8 = {
    {&lbl_80268D64, &lbl_80268D66, &lbl_80268D68, &lbl_80268D6A, &lbl_80268D6C, &lbl_80268D71, &lbl_80268D7C},
    {-1.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, -1.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f},
};

SECTION(".rodata") extern const char lbl_80268D64[2] = "-";
SECTION(".rodata") extern const char lbl_80268D66[2] = "C";
SECTION(".rodata") extern const char lbl_80268D68[2] = "B";
SECTION(".rodata") extern const char lbl_80268D6A[2] = "A";
SECTION(".rodata") extern const char lbl_80268D6C[5] = "なし";
SECTION(".rodata") extern const char lbl_80268D71[11] = "プレイヤー";

SECTION(".rodata") extern const char lbl_80268D7C[20] =
    "ＣＰ\0"
    "←\0"
    "→\0"
    "↑\0"
    "↓\0"
    "\n";

SECTION(".rodata") extern const char lbl_80268D90[8] =
    "-\0"
    "C\0"
    "B\0"
    "A";

SECTION(".rodata") extern const char lbl_80268D98[7] = "E_Menu";

SECTION(".rodata") extern const char lbl_80268D9F[145] =
    "E_MenuItem\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "ヘルプデフォルト情報\0"
    "SFX_SYS_CANCEL1\0"
    "SFX_SYS_MISS1\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE1\0"
    "DefaultMenu";

SECTION(".rodata") extern const u8 lbl_80268E30[16] = {
    128, 0, 0, 0, 64, 0, 0, 0, 32, 0, 0, 0, 16, 0, 0, 0,
};

SECTION(".rodata") extern const char lbl_80268E40[206] =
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

SECTION(".rodata") extern const char lbl_80268F0E[10] = "E_KiriEnt";
SECTION(".rodata") extern const char lbl_80268F18[10] = "E_FallSeq";
SECTION(".rodata") extern const char lbl_80268F22[16] = "E_GetoffPitfall";
SECTION(".rodata") extern const char lbl_80268F32[9] = "E_RodSeq";
SECTION(".rodata") extern const char lbl_80268F3B[11] = "E_StealSeq";
SECTION(".rodata") extern const char lbl_80268F46[13] = "E_RoundEarth";
SECTION(".rodata") extern const char lbl_80268F53[11] = "E_RoundSky";
SECTION(".rodata") extern const char lbl_80268F5E[12] = "E_AttackSeq";
SECTION(".rodata") extern const char lbl_80268F6A[10] = "E_FragSeq";

SECTION(".rodata") extern const char lbl_80268F74[252] =
    "E_RocDam\0"
    "MOD_FOLLOW\0"
    "MOD_NOTHING\0"
    "MOD_MOVINST\0"
    "MOD_SAFETY\0"
    "MDM_ENTRUST\0"
    "MDM_NOTHING\0"
    "MDM_MOVINST\0"
    "MDM_SAFETY\0"
    "IID_FLUTTER\0"
    "IID_LIVE\0"
    "IID_REST\0"
    "EID_ENCOUNT\0"
    "SFX_SYS_BIKKURI_MARK1\0"
    "IID_TREASUREKEY\0"
    "%s%s#P%03X\0"
    "MNT_BROKEN\0"
    "SFX_FF_ITEM_LOST1\0"
    "BATTLE_FILE\0"
    "gf_gameover";

SECTION(".rodata") extern const char lbl_80269070[206] =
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

SECTION(".rodata") extern const char lbl_8026913E[11] = "E_BMapPlph";

SECTION(".rodata") extern const char lbl_80269149[199] =
    "E_TaikiToken\0"
    "BGM_DEAD1\0"
    "SFX_SYS_WINDOW_OPEN1\0"
    "SFX_SYS_MISS1\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_UNIT_CANCEL1\0"
    "SFX_SYS_NOMOVE_UNIT_SELECT1\0"
    "SFX_SYS_ENEMY_UNIT_SELECT1\0"
    "SFX_SYS_UNIT_SELECT1\0"
    "SFX_SYS_ENEMY_UNIT_CANCEL1";

SECTION(".rodata") extern const char lbl_80269210[257] =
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

SECTION(".rodata") extern const char lbl_80269311[14] = "E_BMapBGMCtrl";
SECTION(".rodata") extern const char lbl_8026931F[21] = "E_BMapBGMWaitOpening";
SECTION(".rodata") extern const char lbl_80269334[11] = "E_BMapMain";
SECTION(".rodata") extern const char lbl_8026933F[12] = "E_TurnToken";

SECTION(".rodata") extern const char lbl_8026934B[365] =
    "E_TurnAToken\0"
    "Opening18_2\0"
    "Opening18_3\0"
    "Opening18_4\0"
    "BMAP_FILE\0"
    "BMAP_MEM\0"
    "zmap/always/dispos_c.bin\0"
    "zmap/always/dispos.cmp\0"
    "zmap/common.cmp\0"
    "この時点でのArena空き容量は%dbytes\n\0"
    "BGM_PHASE_PL1\0"
    "BGM_PHASE_PL2\0"
    "BGM_PHASE_CP1\0"
    "BGM_PHASE_CP2\0"
    "BGM_PHASE_3GUN1\0"
    "BGM_PHASE_4GUN1\0"
    "E_TutEvent\0"
    "BGM_LEARN1\0"
    "防衛\0"
    "全滅\0"
    "ボス\0"
    "BGM_MAP_WIN1\0"
    "gf_complete\0"
    "SFX_FF_ITEM_GET1\0"
    "SFX_FF_ITEM_LOST1\0"
    "PID_IKE";

SECTION(".rodata") extern const char lbl_802694B8[206] =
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

SECTION(".rodata") extern const char lbl_80269586[90] =
    "E_KouhoSelector\0"
    "SFX_SYS_SELECT4\0"
    "SFX_SYS_CANCEL1\0"
    "SFX_SYS_MISS1\0"
    "SFX_SYS_CURSOR_MAP_MOVE1";

SECTION(".rodata") extern const s16 lbl_802695E0[8] = {
    1, 1, 37, 25, 39, 1, 76, 25,
};

SECTION(".rodata") extern const char lbl_802695F0[206] =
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

SECTION(".rodata") extern const char lbl_802696BE[11] = "E_WarpDest";

SECTION(".rodata") extern const char lbl_802696C9[135] =
    "E_StoneDest\0"
    "IID_FLUTTER\0"
    "IID_ONAGER\0"
    "SFX_SYS_SELECT4\0"
    "SFX_SYS_CANCEL1\0"
    "window/btl_mae.cms\0"
    "%3d\0"
    "－－\0"
    "%s\0"
    "IID_RELIVE\0"
    "IID_REST\0"
    "SFX_SYS_SELECT1";

/* .data */

SECTION(".data") const void *lbl_80284C98[6] = {
    0, 0, fn_8001B954, fn_80029848, fn_800297C0, 0,
};

SECTION(".data") const void *lbl_80284CB0[4] = {
    0, 0, fn_8002C3D8, fn_8002D398,
};

SECTION(".data") const void *lbl_80284CC0[4] = {
    0, 0, fn_8002C940, fn_8002C8E0,
};

SECTION(".data") const void *lbl_80284CD0[4] = {
    0, 0, fn_8002C940, fn_8002D398,
};

SECTION(".data") const void *lbl_80284CE0[4] = {
    0, 0, fn_8002C940, fn_8002D398,
};

SECTION(".data") const void *lbl_80284CF0[4] = {
    0, 0, fn_8002C9A0, fn_8002D398,
};

SECTION(".data") const void *lbl_80284D00[4] = {
    0, 0, fn_8002CB50, fn_8002D398,
};

SECTION(".data") const void *lbl_80284D10[4] = {
    0, 0, fn_8002D39C, fn_8002CBDC,
};

SECTION(".data") const void *lbl_80284D20[4] = {
    0, 0, fn_8002CC64, fn_8002D398,
};

SECTION(".data") const void *lbl_80284D30[4] = {
    0, 0, fn_8002CCF0, fn_8002D398,
};

SECTION(".data") const void *lbl_80284D40[4] = {
    0, 0, fn_8002CD70, fn_8002D398,
};

SECTION(".data") const void *lbl_80284D50[4] = {
    0, 0, fn_8002CDCC, fn_8002D398,
};

SECTION(".data") const void *lbl_80284D60[4] = {
    0, 0, fn_8002CE5C, fn_8002D398,
};

SECTION(".data") const void *lbl_80284D70[4] = {
    0, 0, fn_8002CEE0, fn_8002D398,
};

SECTION(".data") const void *lbl_80284D80[4] = {
    0, 0, fn_8002CF50, fn_8002D398,
};

SECTION(".data") const void *lbl_80284D90[4] = {
    0, 0, fn_8002CFB0, fn_8002D398,
};

SECTION(".data") const void *lbl_80284DA0[4] = {
    0, 0, fn_8002D39C, fn_8002D398,
};

SECTION(".data") const void *lbl_80284DB0[4] = {
    0, 0, fn_8002D39C, fn_8002D044,
};

SECTION(".data") const void *lbl_80284DC0[4] = {
    0, 0, fn_8002D0FC, fn_8002D398,
};

SECTION(".data") const void *lbl_80284DD0[4] = {
    0, 0, fn_8002D15C, fn_8002D398,
};

SECTION(".data") const void *lbl_80284DE0[4] = {
    0, 0, fn_8002D1F0, fn_8002D398,
};

SECTION(".data") const void *lbl_80284DF0[4] = {
    0, 0, fn_8002D24C, fn_8002D398,
};

SECTION(".data") const void *lbl_80284E00[4] = {
    0, 0, fn_8002D2B4, fn_8002D398,
};

SECTION(".data") const void *lbl_80284E10[4] = {
    0, 0, fn_8002D39C, fn_8002D33C,
};

SECTION(".data") const void *lbl_80284E20[4] = {
    0, 0, fn_8002D39C, fn_8002D398,
};

SECTION(".data") u32 lbl_80284E30[11] = {
    CMD_VALUE(0x2003, 0, &lbl_80269311),
    CMD_VALUE(0x200F, 0, fn_8002D82C),
    CMD(0x100A, 5),
    CMD(0x1001, 0),
    CMD_VALUE(0x200F, 0, fn_8002DA30),
    CMD(0x100A, 1),
    CMD(0x100C, 0),
    END,
};

SECTION(".data") u32 lbl_80284E5C[7] = {
    CMD_VALUE(0x2003, 0, &lbl_8026931F),
    CMD_VALUE(0x201A, 0, fn_8002D940),
    CMD_VALUE(0x201A, 0, fn_8002D854),
    END,
};

SECTION(".data") u32 lbl_80284E78[108] = {
    CMD_VALUE(0x2003, 0, &lbl_80269334),
    CMD(0x1001, 21649),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_8002E93C),
    CMD_VALUE(0x200F, 0, fn_80023DC0),
    CMD_VALUE(0x200F, 0, fn_80015D54),
    CMD_VALUE(0x200F, 0, fn_80015C18),
    CMD_VALUE(0x200F, 0, fn_8002E510),
    CMD(0x1001, 0),
    CMD_VALUE(0x2025, 0, &lbl_8026933F),
    CMD_VALUE(0x2012, 0, fn_800C02D4),
    CMD_VALUE(0x2012, 0, fn_800BFF30),
    CMD_VALUE(0x2012, 0, fn_800C000C),
    CMD_VALUE(0x2012, 0, fn_800BE2F4),
    CMD_VALUE(0x200F, 0, fn_8002E5B4),
    CMD_VALUE(0x200F, 0, fn_8002E444),
    CMD_VALUE(0x200F, 0, fn_8002E408),
    CMD(0x100A, 0),
    CMD(0x1206, 0),
    CMD_VALUE(0x200F, 0, fn_8002E880),
    CMD_VALUE(0x2012, 0, fn_800AD310),
    CMD_VALUE(0x2012, 0, fn_800ADB74),
    CMD_VALUE(0x2012, 0, fn_800AE0D4),
    CMD_VALUE(0x2012, 0, fn_800ADEB0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_8002D7BC),
    CMD_VALUE(0x200F, 0, fn_8002E444),
    CMD(0x1206, 0),
    CMD_VALUE(0x2025, 0, &lbl_8026934B),
    CMD_VALUE(0x2012, 0, fn_800C01CC),
    CMD(0x1001, 4),
    CMD_VALUE(0x200F, 0, fn_8002E738),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_8002E670),
    CMD(0x100A, 0),
    CMD_VALUE(0x2012, 0, fn_800ADA4C),
    CMD_VALUE(0x200F, 0, fn_8002E780),
    CMD(0x1001, 5),
    CMD_VALUE(0x200F, 0, fn_8002E648),
    CMD(0x100C, 0),
    CMD(0x1001, 1),
    CMD_VALUE(0x2025, 0, &lbl_80269311),
    CMD_VALUE(0x200F, 0, fn_801B87E8),
    CMD(0x100A, 0),
    CMD(0x120B, 19),
    CMD_VALUE(0x200F, 0, fn_8002E0D0),
    CMD_VALUE(0x200F, 0, fn_8002DF54),
    CMD(0x100C, 6),
    CMD(0x1001, 2),
    CMD_VALUE(0x2025, 0, &lbl_80269311),
    CMD_VALUE(0x200F, 0, fn_8002DF8C),
    CMD_VALUE(0x200F, 0, fn_8002DF54),
    CMD(0x120B, 20),
    CMD(0x100C, 6),
    CMD(0x1001, 3),
    CMD_VALUE(0x200F, 0, fn_80018AF4),
    CMD(0x100A, 40),
    CMD_VALUE(0x2025, 0, &lbl_80269311),
    CMD_VALUE(0x200F, 0, fn_801F649C),
    CMD(0x100A, 0),
    CMD(0x120B, 25),
    CMD(0x1001, 6),
    CMD_VALUE(0x200F, 0, fn_8002D420),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80050E80),
    CMD_VALUE(0x200F, 0, fn_8002D4B8),
    END,
};

SECTION(".data") u32 lbl_80285028[10] = {
    CMD_VALUE(0x2003, 0, &lbl_80269586),
    CMD_VALUE(0x2005, 0, fn_8002EEA8),
    CMD_VALUE(0x201A, 0, fn_8002EF10),
    CMD(0x1001, 99),
    CMD_VALUE(0x200F, 0, fn_8002EEDC),
    END,
};

SECTION(".data") const void *lbl_80285050[14] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_8002F774, fn_8002F778, 0,
};

SECTION(".data") u32 lbl_80285088[14] = {
    CMD_VALUE(0x2003, 0, &lbl_802696BE),
    CMD(0x1001, 0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80031668),
    CMD_VALUE(0x200F, 0, fn_80029784),
    CMD(0x100C, 0),
    CMD(0x1001, 99),
    CMD_VALUE(0x200F, 0, fn_800315F8),
    CMD(0x1206, 0),
    END,
};

SECTION(".data") u32 lbl_802850C0[19] = {
    CMD_VALUE(0x2003, 0, &lbl_802696C9),
    CMD_VALUE(0x200F, 0, fn_8002FA54),
    CMD(0x1206, 0),
    CMD(0x1001, 0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_8002FAB0),
    CMD_VALUE(0x200F, 0, fn_80029784),
    CMD_VALUE(0x200F, 0, fn_8002F8DC),
    CMD(0x100C, 0),
    CMD(0x1001, 99),
    CMD_VALUE(0x200F, 0, fn_800315F8),
    CMD(0x1206, 0),
    END,
};

SECTION(".data") const void *lbl_8028510C[13] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_80032084, fn_8002F778,
};

SECTION(".data") const void *lbl_80285140[13] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_80032220, fn_8002F778,
};

SECTION(".data") const void *lbl_80285174[13] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_800323BC, fn_8002F778,
};

SECTION(".data") const void *lbl_802851A8[13] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_80032488, fn_8002F778,
};

SECTION(".data") const void *lbl_802851DC[13] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_80032564, fn_8002F778,
};

SECTION(".data") const void *lbl_80285210[13] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_800326B4, fn_8002F778,
};

SECTION(".data") const void *lbl_80285244[13] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_8003284C, fn_8002F778,
};

SECTION(".data") const void *lbl_80285278[13] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_8003297C, fn_8002F778,
};

SECTION(".data") const void *lbl_802852AC[13] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_80032A74, fn_80032B4C,
};

SECTION(".data") const void *lbl_802852E0[13] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_80032B5C, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_8002F774, fn_8002F778,
};

SECTION(".data") const void *lbl_80285314[13] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_80032B90, fn_8002F778,
};

SECTION(".data") const void *lbl_80285348[13] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_80032C80, fn_80032D4C,
};

SECTION(".data") const void *lbl_8028537C[14] = {
    0, 0, fn_8002EA7C, fn_80033024, fn_8002F4EC, fn_80032F7C, fn_8002F468, fn_80032E3C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_80032DB4, fn_8002F778, fn_80032D5C,
};

SECTION(".data") const void *lbl_802853B4[14] = {
    0, 0, fn_8002EA7C, fn_80033024, fn_8002F4EC, fn_80032F7C, fn_8002F468, fn_80032E3C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_80032DB4, fn_8002F778, fn_80033044,
};

SECTION(".data") const void *lbl_802853EC[14] = {
    0, 0, fn_8002EA7C, fn_80033024, fn_8002F4EC, fn_80032F7C, fn_8002F468, fn_80032E3C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_80032DB4, fn_8002F778, fn_80032F50,
};

SECTION(".data") const void *lbl_80285424[13] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_80033108, fn_800330F8,
};

SECTION(".data") const void *lbl_80285458[14] = {
    0, 0, fn_8002EA7C, fn_8002F564, fn_8002F4EC, fn_8002F480, fn_8002F468, fn_8002F76C, fn_8002F770,
    fn_8002F0D0, fn_8002F0B0, fn_80033108, fn_8002F778, 0,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_80368E3C = 0.5f;
SECTION(".sdata2") extern const f32 lbl_80368E40 = 40.0f;
SECTION(".sdata2") extern const f32 lbl_80368E44 = 236.0f;
SECTION(".sdata2") extern const f32 lbl_80368E48 = 0.075f;
SECTION(".sdata2") extern const f32 lbl_80368E4C = 6.283184f;
SECTION(".sdata2") extern const f32 lbl_80368E50 = -10.0f;
SECTION(".sdata2") extern const f32 lbl_80368E54 = 149.0f;
SECTION(".sdata2") extern const f32 lbl_80368E58 = 108.0f;
SECTION(".sdata2") extern const f32 lbl_80368E5C = 186.0f;
SECTION(".sdata2") extern const f32 lbl_80368E60 = 133.0f;
SECTION(".sdata2") extern const f32 lbl_80368E64 = 44.0f;
SECTION(".sdata2") extern const f32 lbl_80368E68 = 81.0f;
SECTION(".sdata2") extern const f32 lbl_80368E6C = 328.0f;
SECTION(".sdata2") extern const f32 lbl_80368E70 = 292.0f;
SECTION(".sdata2") extern const f64 lbl_80368E78 = 4503599627370496.0;
