#ifndef GAME_SKILL_CODE_H
#define GAME_SKILL_CODE_H

#define SKILL_STRENGTH_BONUS 20
#define SKILL_SPEED_BONUS 21
#define SKILL_SKILL_BONUS 22
#define SKILL_MOVE 23
#define SKILL_EXP_GAIN 24
#define SKILL_BEXP_COST 25
#define SKILL_TARGET_PRIORITY 26
#define SKILL_BATTLE_NUMBERS 27
#define SKILL_HIT_ADJUST 28
#define SKILL_BATTLE_START 29
#define SKILL_MENU 30
#define SKILL_MENU_HELP 31
#define SKILL_TURN_START 32
#define SKILL_BLESS_SLOTS 33
#define SKILL_BIORHYTHM 34

#define STAT_STRENGTH 1
#define STAT_SKILL 3
#define STAT_SPEED 4

#define SKILL_HELPERS 1
#define SKILL_PLAN_BLOWS 2
#define SKILL_BLOW_STATS 3
#define SKILL_FIRST_BLOW 4
#define SKILL_BLOW_START 5
#define SKILL_BLOW_DAMAGE 6
#define SKILL_AFTER_BLOWS 7
#define SKILL_FUNCTIONS 8

#define SKILL_HERO           0x00
#define SKILL_FEMALE         0x01
#define SKILL_HIGHER         0x02
#define SKILL_TWICE          0x03
#define SKILL_FLY            0x04
#define SKILL_VILLAGEDESTROY 0x05
#define SKILL_BOSS           0x06
#define SKILL_FINAL          0x07
#define SKILL_ANIMALIZE      0x08
#define SKILL_LYCANTHROPE    0x09
#define SKILL_FIXEDBEAST     0x0a
#define SKILL_PARAGON        0x0b
#define SKILL_RENEWAL        0x0c
#define SKILL_BARGAIN        0x0d
#define SKILL_CELERITY       0x0e
#define SKILL_WLUPTOS        0x0f
#define SKILL_RESOLVE        0x10
#define SKILL_IMPREGNABLE    0x11
#define SKILL_TEMPEST        0x12
#define SKILL_SERENITY       0x13
#define SKILL_FLYTHRU        0x14
#define SKILL_WALKTHRU       0x15
#define SKILL_SAVIOR         0x16
#define SKILL_DISCIPLINE     0x17
#define SKILL_CANTO          0x18
#define SKILL_CHANTHP        0x19
#define SKILL_CHANTSTR       0x1a
#define SKILL_CHANTMPOW      0x1b
#define SKILL_CHANTTECH      0x1c
#define SKILL_CHANTQUICK     0x1d
#define SKILL_CHANTLUCK      0x1e
#define SKILL_CHANTDEF       0x1f
#define SKILL_CHANTMDEF      0x20
#define SKILL_EQUIPFANG      0x21
#define SKILL_KNIFE          0x22
#define SKILL_LUMINA         0x23
#define SKILL_EQSW           0x24
#define SKILL_EQLA           0x25
#define SKILL_EQAX           0x26
#define SKILL_EQBW           0x27
#define SKILL_EQRD           0x28
#define SKILL_VANTAGE        0x29
#define SKILL_NIHIL          0x2a
#define SKILL_WRATH          0x2b
#define SKILL_GUARD          0x2c
#define SKILL_CANCEL         0x2d
#define SKILL_MIRACLE        0x2e
#define SKILL_SOL            0x2f
#define SKILL_LUNA           0x30
#define SKILL_ASTRA          0x31
#define SKILL_ADEPT          0x32
#define SKILL_LETHALITY      0x33
#define SKILL_CORROSION      0x34
#define SKILL_DEADEYE        0x35
#define SKILL_CHAOS          0x36
#define SKILL_COUNTER        0x37
#define SKILL_COLOSSUS       0x38
#define SKILL_STUN           0x39
#define SKILL_CHARM          0x3a
#define SKILL_DAUNT          0x3b
#define SKILL_STEAL          0x3c
#define SKILL_PROVOKE        0x3d
#define SKILL_SHADE          0x3e
#define SKILL_GAMBLE         0x3f
#define SKILL_ABSMOVE        0x40
#define SKILL_PARITY         0x41
#define SKILL_CONFRONT       0x42
#define SKILL_VORTEX         0x43
#define SKILL_SHOVE          0x44
#define SKILL_SMITE          0x45
#define SKILL_ROAR           0x46
#define SKILL_EVILEYE        0x47
#define SKILL_REINFORCE      0x48
#define SKILL_BOON           0x49
#define SKILL_BLESSING       0x4a
#define SKILL_BLOSSOM        0x4b
#define SKILL_AETHER         0x4c
#define SKILL_EVENTCC        0x4d
#define SKILL_SUMMONED       0x4e
#define SKILL_SHOOT          0x4f
#define SKILL_50_KEYS        0x50
#define SKILL_INSIGHT        0x51
#define SKILL_VIGILANCE      0x52
#define SKILL_MANTLE         0x53
#define SKILL_TRI_A          0x54
#define SKILL_TRI_B          0x55
#define SKILL_EQ_A           0x56
#define SKILL_EQ_B           0x57
#define SKILL_EQ_C           0x58
#define SKILL_TEMP_ON_DIE    0x59
#define SKILL_FLARE          0x5a
#define SKILL_KEY0           0x5b
#define SKILL_IMMORTAL       0x5c
#define SKILL_EQ_D           0x5d
#define SKILL_EQREV_A        0x5e
#define SKILL_WEAK_A         0x5f
#define SKILL_AHIMSA         0x60
#define SKILL_CRITRISE       0x61

#define UNIT_HAS_SKILL(unit, skill) ((u8)fn_80105BC0((u32*)(void*)((unit) + 0x1bc), (skill)))

#define HAS_SKILL(who, skill) (fn_80105BC0((who)->unit.skillFlags, (skill)) != 0)

#define SKILL_STAT(who) fn_8003AF28((u8*)(who))

#define ROLL(chance) (procs(chance) != 0)

#define IS_BOSS(who) (fn_8003C7D0((u8*)(who)) != 0)

#define AT_HALF_HP(who) (hp = (who)->unit.hp, (s8)hp <= (s32)fn_8003B2D0((u8*)(who)) / 2)

#define SHOW_SKILL(name) fn_80034068((void*)&battle->script, EVENT_##name, 0)
#define SHOW_SKILL_VALUE(name, value) fn_80034068((void*)&battle->script, EVENT_##name, (value))

#define BLOW_ASTRA 0x1
#define BLOW_SOL 0x2
#define BLOW_LUNA 0x4
#define BLOW_ADEPT 0x8
#define BLOW_LETHALITY 0x10
#define BLOW_COLOSSUS 0x20
#define BLOW_GUARD 0x80
#define BLOW_CANCEL 0x100
#define BLOW_MIRACLE 0x200
#define BLOW_STUN 0x800
#define BLOW_COUNTER 0x1000
#define BLOW_CORROSION 0x2000
#define BLOW_AETHER 0x4000
#define BLOW_CHOSEN(name) ((blowFlags() & BLOW_##name) != 0)

#define PLANNED_BLOW(plan, n) (*(u16*)((u8*)(plan) + (((u8*)(plan))[0x60] + (n)) * 2 + 0x20))

#define PLAN_ENTRY(plan, n) ((u8*)(plan) + (s32)(((u8*)(plan))[0x60] + (n)) * 2)

#define ADD_FLAGS(field, flags) ((field) = (u16)((field) | (flags)))

#define HIT_NULLIFIED 0x50
#define HIT_CRITICAL 0x51
#define HIT_MISS 0x52

#define POSTURE(who) ((Posture*)((u8*)(who)->unit.status.counters))

#define BATTLE_FIXED_HITS 0x100
#define FIXED_HITS ((battle->flags & BATTLE_FIXED_HITS) != 0)

#define EVENT_ASTRA 0x37
#define EVENT_SOL 0x38
#define EVENT_AETHER 0x39
#define EVENT_ADEPT 0x3a
#define EVENT_RESOLVE 0x3c
#define EVENT_DEADEYE 0x3d
#define EVENT_WRATH 0x3e
#define EVENT_LUNA 0x3f
#define EVENT_FLARE 0x40
#define EVENT_LETHALITY 0x41
#define EVENT_COLOSSUS 0x42
#define EVENT_CORROSION 0x43
#define EVENT_GUARD 0x44
#define EVENT_CANCEL 0x45
#define EVENT_MIRACLE 0x46
#define EVENT_STUN 0x48

#endif
