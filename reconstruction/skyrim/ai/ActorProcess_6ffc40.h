// Source exposure: mixed (community declarations; the Fallout: New Vegas sibling; the pinned image listing).
// Code origin: the body follows the sibling function named below, checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header; the function body in the .cpp follows its sibling
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_f23b90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_f23b90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_4_f2.cpp:121 resembles BGSProjectile::GetGravity (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// ActorProcess: EXE_RTTI STANDIN; partial view
// ActorProcess::AimAtTarget: GUESS(low); member form of HighProcess_AimAtTarget in momusdigital/fnv_decomp@2b07cb3e
// ActorProcess::middleLow, ActorProcess::middleHigh, ActorProcess::high: GUESS(low); matching AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high in CommonLibSSE-NG
// Setting, Setting::name, TESObjectREFR, TESObjectREFR::GetPosition, Actor, Actor::GetCurrentAmmo, TESAmmo, AMMO_DATA, AMMO_DATA::projectile, BGSProjectile, BGSProjectileData, TESObjectWEAP, MiddleHighProcessData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// BGSProjectileData::flags, BGSProjectileData::gravity, BGSProjectileData::speed, BGSProjectileData::kGrenade, BGSProjectile::data, BGSProjectile::IsGrenade: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flags and the types beside them are read here as one word
// TESObjectWEAP::animationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of the weapon's data block there
// WEAPON_TYPE, kHandToHandMelee, kOneHandSword, kOneHandDagger, kOneHandAxe, kOneHandMace, kTwoHandSword, kTwoHandAxe: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ComputeTrajectory: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectWEAP::CalculateReleasePoint, TESObjectWEAP::IsMeleeWeapon, CombatUtilities::GetTargetFiringLocation: GUESS(low); class-scoped forms of the prefixed free functions in momusdigital/fnv_decomp@2b07cb3e
// Setting::value, CombatUtilities, CombatUtilities::IsTargetWithinStrikeAngle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::location: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Actor::IsPointWithinAimTolerance, Actor::GetWeapon, TESAmmo::data: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::SetLookingAt, BGSProjectile::GetGravity, BGSAttackData, g_highArcSpeedScaleSetting, g_aimAngleToleranceSetting, kNoWeaponType, kAimLocation, AimLocation, aimedThisUpdate, SlotNN, unkNN, a_* parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

// A named game setting.
class Setting
{
public:
    virtual ~Setting();  // 00

    float       value;  // 08
    const char* name;   // 10
};
static_assert(offsetof(Setting, value) == 0x08, "Setting::value offset");

extern Setting g_highArcSpeedScaleSetting;  // data at 0x20a47e8
extern Setting g_aimAngleToleranceSetting;  // data at 0x20a0e78, in degrees

struct BGSProjectileData
{
    static constexpr std::uint32_t kGrenade = 1 << 17;

    std::uint32_t flags;    // 0, the projectile type starts at bit 16
    float         gravity;  // 4
    float         speed;    // 8
};
static_assert(sizeof(BGSProjectileData) == 0x0C, "BGSProjectileData size up to the speed");

class BGSProjectile
{
public:
    bool IsGrenade() const { return (data.flags & BGSProjectileData::kGrenade) != 0; }

    // A grenade always falls under the full pull.
    float GetGravity() const { return IsGrenade() ? 1.0f : data.gravity; }

    std::uint8_t      unk00[0x80];  // 00
    BGSProjectileData data;         // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

struct AMMO_DATA
{
    BGSProjectile* projectile;  // 0
};

class TESAmmo
{
public:
    std::uint8_t unk000[0x110];  // 000
    AMMO_DATA    data;           // 110
};
static_assert(offsetof(TESAmmo, data) == 0x110, "TESAmmo::data offset");

// What a weapon without an animation type holds in its place.
constexpr std::int32_t kNoWeaponType = -1;

enum WEAPON_TYPE : std::int8_t
{
    kHandToHandMelee = 0,
    kOneHandSword = 1,
    kOneHandDagger = 2,
    kOneHandAxe = 3,
    kOneHandMace = 4,
    kTwoHandSword = 5,
    kTwoHandAxe = 6
};

class TESObjectREFR;

class TESObjectWEAP
{
public:
    bool IsMeleeWeapon() const
    {
        const std::int32_t type = animationType;
        return type >= kNoWeaponType && type <= kTwoHandAxe;
    }

    // Gives the place a shot leaves from.
    void CalculateReleasePoint(NiPoint3& a_point, const TESObjectREFR* a_owner) const;  // callee at 0x28c330

    std::uint8_t unk000[0x19D];  // 000
    WEAPON_TYPE  animationType;  // 19D
};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

// Partial view; the slots before the one used here stand in one table, whichever base class adds them.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D

    const NiPoint3& GetPosition() const { return location; }

    std::uint8_t unk08[0x4C];  // 08
    NiPoint3     location;     // 54
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");

class Actor : public TESObjectREFR
{
public:
    virtual TESAmmo* GetCurrentAmmo() const;  // 9E

    TESObjectWEAP* GetWeapon(bool a_leftHand) const;                                                                             // callee at 0x6ca140
    void           SetLookingAt(const NiPoint3& a_point, float a_tolerance, float a_unk3, float a_unk4);                         // callee at 0x6a6b20
    bool           IsPointWithinAimTolerance(const NiPoint3& a_origin, const NiPoint3& a_target, float a_yaw, float a_pitch) const;  // callee at 0x867f80
};

class BGSAttackData;

// The part of a target that is aimed at.
enum AimLocation : std::int32_t
{
    kAimLocation = 3
};

// Finds the point to aim at so that a projectile meets the moving target.
NiPoint3 ComputeTrajectory(NiPoint3 a_origin, const TESObjectREFR* a_target, float a_speed, float a_gravity, AimLocation a_location, bool a_highArc);  // callee at 0x8671b0

class CombatUtilities
{
public:
    static NiPoint3 GetTargetFiringLocation(const TESObjectREFR* a_target, AimLocation a_location);  // callee at 0x866d90
    static bool     IsTargetWithinStrikeAngle(const Actor* a_attacker, const TESObjectREFR* a_target, const NiPoint3& a_attackerLocation,
            const NiPoint3& a_targetLocation, const BGSAttackData* a_attackData, float a_angleMult, float* a_delta, bool a_striking);  // callee at 0x867ca0
};

struct MiddleHighProcessData
{
    std::uint8_t unk000[0x312];    // 000
    bool         aimedThisUpdate;  // 312
};
static_assert(offsetof(MiddleHighProcessData, aimedThisUpdate) == 0x312, "MiddleHighProcessData::aimedThisUpdate offset");

class ActorProcess
{
public:
    // Turns the actor towards the point it must aim at and tells whether it is on target.
    bool AimAtTarget(Actor* a_actor, TESObjectREFR* a_target, bool a_highArc, float a_tolerance);  // compared: 0x6ffc40

    void*                  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
    void*                  high;        // 10
};
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");
