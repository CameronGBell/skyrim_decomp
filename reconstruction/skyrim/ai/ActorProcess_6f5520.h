// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; sibling declarations, for names; names taken from merged units of this project).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, PlayerCharacter, TESNPC, TESAIForm, TESPackage, CombatGroup, Crime, Setting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorProcess, HighProcessData, Actor::IsAlarmed, Actor::GetFactionFightReaction, TESAIForm::HasAnAggroRadius: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::EnterCombat_Low, ActorProcess::StopCurrentIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::EnterCombat, AIProcess::EnterCombat_MiddleHigh, Actor::InitiateAlarm, Setting::value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling calls the class of the first two AIProcess, here ActorProcess
// Actor::{objectReference, boolBits, boolFlags, BOOL_BITS, BOOL_FLAGS}, kGuard, kAttackOnSight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offsets from the image
// PlayerCharacter::{resistArrestCrime, playerFlags}, PlayerFlags, escaping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offsets from the image
// HighProcessData::reEquipArmorTimer, FIGHT_REACTION, kNeutral, kEnemy, kAlly, kFriend: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_DATA, packFlags, packType, TESPackage::packData, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_TYPE, kUseWeapon: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::{GetAggression, FactionAttacksPlayerOnSight}, ActorProcess::GetRunOncePackage: GUESS(low); as in the merged unit skyrim_shared/actors/Actor_6c93b0.h
// TESNPC::aiForm: GUESS(low); as in the merged unit skyrim_shared/actors/Actor_68c9d0.h
// Actor::SetAngryWithPlayerFlag: GUESS(low); as in the merged unit bsscript/GameFunctions_351050.h
// ActorProcess::ReequipArmor, CombatGroup::HasTarget, HighProcessData::reequipArmor: GUESS(low); roles read from the callees and the timer beside the byte
// Actor::{HasBoolBit, HasBoolFlag}, TESPackage::GetType, middleHigh, high, handle, g_player, g_playerActor, g_playerHandle, g_reequipArmorTimeSetting, unkNNN, a_ parameters: GUESS(low)
// started, package, aggression, reaction, refused, provoked, usesWeapon, againstPlayer: GUESS(low); locals of the compared function
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class Crime;

// A game setting that holds a number.
class Setting
{
public:
    virtual ~Setting();

    float value;  // 08
};

struct ActorHandle
{
    std::uint32_t handle;  // 00
};

class CombatGroup
{
public:
    bool HasTarget(const ActorHandle& a_target);  // callee at 0x818d00
};

// How one actor takes another when it comes to a fight.
enum class FIGHT_REACTION : std::int32_t
{
    kNeutral = 0,
    kEnemy = 1,
    kAlly = 2,
    kFriend = 3,
};

enum class PACKAGE_TYPE : std::int8_t
{
    kUseWeapon = 16,
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 00
    PACKAGE_TYPE  packType;   // 04
};

class TESPackage
{
public:
    PACKAGE_TYPE GetType() const { return packData.packType; }

    std::uint8_t unk00[0x20];  // 00
    PACKAGE_DATA packData;     // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");

class TESAIForm
{
public:
    bool HasAnAggroRadius();  // callee at 0x1dede0
};

class TESNPC
{
public:
    std::uint8_t unk00[0xB0];  // 00
    TESAIForm    aiForm;       // B0
};
static_assert(offsetof(TESNPC, aiForm) == 0xB0, "TESNPC::aiForm offset");

struct HighProcessData
{
    std::uint8_t unk000[0x394];      // 000
    float        reEquipArmorTimer;  // 394
    std::uint8_t unk398[0xC5];       // 398
    bool         reequipArmor;       // 45D
};
static_assert(offsetof(HighProcessData, reEquipArmorTimer) == 0x394, "HighProcessData::reEquipArmorTimer offset");
static_assert(offsetof(HighProcessData, reequipArmor) == 0x45D, "HighProcessData::reequipArmor offset");

class ActorProcess
{
public:
    bool EnterCombat(Actor* a_actor, Actor* a_target, CombatGroup* a_group);  // compared: 0x6f5520

    bool        EnterCombat_MiddleHigh(Actor* a_actor, Actor* a_target, CombatGroup* a_group);  // callee at 0x72eb90
    bool        EnterCombat_Low(Actor* a_actor, Actor* a_target, CombatGroup* a_group);         // callee at 0x6ece00
    TESPackage* GetRunOncePackage() const;                                                      // callee at 0x721f50
    void        ReequipArmor(Actor* a_actor, bool a_update);                                    // callee at 0x7202f0
    void        StopCurrentIdle(Actor* a_actor, bool a_forceIdleStop);                          // callee at 0x6f0e30

    void*            unk00;       // 00
    void*            middleHigh;  // 08
    HighProcessData* high;        // 10
};
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");

class Actor
{
public:
    enum BOOL_BITS : std::uint32_t
    {
        kGuard = 1u << 30,
    };
    enum BOOL_FLAGS : std::uint32_t
    {
        kAttackOnSight = 1u << 15,
    };

    std::int32_t   GetAggression();                                                              // callee at 0x69d160
    FIGHT_REACTION GetFactionFightReaction(Actor* a_other);                                      // callee at 0x69ca50
    bool           IsAlarmed();                                                                  // callee at 0x681d60
    bool           FactionAttacksPlayerOnSight();                                                // callee at 0x684450
    void           InitiateAlarm(Crime* a_crime, std::int32_t a_arg2, bool a_arg3, Actor* a_arg4);  // callee at 0x68fb70
    void           SetAngryWithPlayerFlag(bool a_angry);                                         // callee at 0x6864b0

    bool HasBoolBit(BOOL_BITS a_bit) const { return (boolBits & a_bit) != 0; }
    bool HasBoolFlag(BOOL_FLAGS a_flag) const { return (boolFlags & a_flag) != 0; }

    std::uint8_t  unk000[0x40];     // 000
    TESNPC*       objectReference;  // 040
    std::uint8_t  unk048[0xA0];     // 048
    std::uint32_t boolBits;         // 0E8
    std::uint8_t  unk0EC[0x118];    // 0EC
    std::uint32_t boolFlags;        // 204
};
static_assert(offsetof(Actor, objectReference) == 0x40, "Actor::objectReference offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

struct PlayerFlags
{
    std::uint8_t unk0_0 : 6;    // 0:0
    std::uint8_t escaping : 1;  // 0:6
    std::uint8_t unk0_7 : 1;    // 0:7
};

class PlayerCharacter : public Actor
{
public:
    std::uint8_t unk208[0x910];      // 208
    Crime*       resistArrestCrime;  // B18
    std::uint8_t unkB20[0xC8];       // B20
    PlayerFlags  playerFlags;        // BE8
};
static_assert(offsetof(PlayerCharacter, resistArrestCrime) == 0xB18, "PlayerCharacter::resistArrestCrime offset");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");

extern PlayerCharacter*  g_player;           // data at 0x3230778, the player singleton
extern Actor*            g_playerActor;      // data at 0x31df300, the player's actor
extern const ActorHandle g_playerHandle;     // data at 0x3230774
extern Setting           g_reequipArmorTimeSetting;  // data at 0x20a0530
