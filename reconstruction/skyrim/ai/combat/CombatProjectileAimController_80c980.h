// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling sources; community declarations; CrashLogger PDB names; merged neighbour units).
// Code origin: declarations drafted from the pinned image listing and taken over from the merged neighbour units named below; the gravity of a projectile follows the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_3_f5_mbsuntypedpointerhandle-nipoint3copy-nipoint3.cpp:354
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_4_f2.cpp:54
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_1_f4_mnipoint3copy.cpp:190 resembles CombatAimController::GetAttacker (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSProjectile::GetGravity, from f4blk_140ff0000_4_f2.cpp:120 of the sibling
// Adapted bodies: CombatActorLock::CombatActorLock, CombatController::MakeActorRef, CombatController::GetAttacker, CombatController::GetTarget, CombatAimController::GetAttacker and RandomFloat with two bounds, as in the merged skyrim/ai/combat/CombatController.h and CombatPath.h; CombatAimController::SetAim has the steps of the merged CombatAimController_80a250.cpp
// The classes of CombatController.h are declared again because that header keeps the combat controller of an actor in unnamed storage; the aim controller because no merged header names its projectile, speed and variance
// CombatProjectileAimController, CombatAimController, CombatAimControllerBase, CombatObject, Character, BGSProjectile, CombatController, CombatState, AITimeStamp, AITimer: EXE_RTTI STANDIN; partial views, only the members used here are named
// CombatProjectileAimController::UpdateAimSolution, CombatProjectileAimController::GetOffsetAimPosition, Character::GetClampedTurnHeadingTowardLookAtTarget, CombatUtilities::ComputeProjectileArcAngle, CombatUtilities::ComputeProjectileTime, GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24); the merged Actor_867870.cpp has the last but one as a free function with the class in its name
// CombatUtilities, CombatUtilities::CalculateAnticipatedLocation, apRef, afTime, arLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/actors/CombatUtilities_869020.h
// ACTOR_LOS_LOCATION, ACTOR_LOS_LOCATION_NONE, ACTOR_LOS_LOCATION_EYE, ACTOR_LOS_LOCATION_HEAD, ACTOR_LOS_LOCATION_TORSO, ACTOR_LOS_LOCATION_FEET, BGSProjectile::GetGravity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatProjectileAimController::pProjectile, CombatProjectileAimController::fProjectileSpeed, CombatProjectileAimController::fProjectileRadius, CombatProjectileAimController::fFireTime, CombatProjectileAimController::fAimVariance, CombatProjectileAimController::AnticipatedFireLocation, CombatProjectileAimController::TargetLocation, CombatProjectileAimController::TargetLocationOffset, CombatProjectileAimController::AimOffset, CombatProjectileAimController::fBlockedTimeStamp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatState::eTargetLOSLocation, CombatAimController::UpdateTimer, CombatAimController::AimLocation, CombatAimController::ACTIVE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, ActorHandle, TESObjectREFR, TESBoundObject, TESFullName, TESModel, BGSPreloadable, BGSDestructibleObjectForm, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, NiPointer, NiRefObject, NiPoint3, Setting: from the included headers, labelled there
// CombatAimController::magicCaster, CombatAimController::target, CombatAimController::priority1, CombatAimController::priority2, MagicCaster: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged CombatAimController_80a650.h
// CombatController::state, CombatController::attackerHandle, CombatController::targetHandle, CombatController::cachedAttacker, CombatController::cachedTarget, CombatController::handleCount, BGSProjectile::IsGrenade: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectileData, gravity, BGSProjectile::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// flagsAndTypes: GUESS(low); two members in the community declaration, read here as one word as in the merged skyrim/ai/ActorProcess_6ffc40.h
// BSRandom: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a namespace there
// AITimer::aiTimer, AITimer::timer, AITimeStamp::timeStamp, CombatState::unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController::GetAttacker, CombatController::GetTarget, CombatAimController::GetAttacker: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_iCombatAimMaxIterations20a3080, g_fCombatAimDeltaThreshold20a3098, g_fCombatAimProjectileGroundMinRadius20a3128, g_fCombatAimProjectileRandomOffset20a3140: OBSERVED; game settings, each called by the name it holds
// g_clock324430c, BSRandom::GetSingleton, CombatProjectileAimController::heading, CombatProjectileAimController::fireLocation, CombatAimController::combatController, AITimer::AITimer, a_aiTimer, a_timer: GUESS(low); the clock, the generator and the timer as in the merged CombatPath.h
// CombatActorRef, CombatActorRef::handle, CombatActorRef::actor, CombatActorLock, CombatActorLock::CombatActorLock, CombatActorLock::hold, CombatActorLock::actor, CombatController::MakeActorRef, RandomFloat, kStep: GUESS(low); as in the merged CombatController.h and CombatPath.h
// g_zeroPoint331c458: GUESS(low); as in merged units
// g_worldGravity3254bc0, CombatUtilities::Function866d90, LengthXY, CombatAimController::SetAim, AITimeStamp::operator float, BGSProjectile::kGrenadeBit, CombatController::unk00, CombatController::unk10, CombatController::unk30, CombatController::unkCC, CombatAimController::unk24, CombatAimController::flags, CombatProjectileAimController::unk9C, CombatProjectileAimController::unkA4, CombatProjectileAimController::unkB4: GUESS(low)
// a_vector, handle, a_time, a_place, a_reference, a_part, a_target, a_distance, a_height, a_angle, a_projectileSpeed, a_gravityAcceleration, a_highArc, a_limit, a_maximum, a_minimum, generator, value, a_ref, a_handleCount, a_handle, a_cached, cachedActor, ref, a_point, a_origin, a_position: GUESS(low)
#pragma once

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_116fda0.h"
#include "skyrim_shared/actors/Actor_73c5c0.h"
#include "skyrim_shared/forms/TESBoundObject_262530.h"

extern Setting g_iCombatAimMaxIterations20a3080;              // rva: 0x20a3080
extern Setting g_fCombatAimDeltaThreshold20a3098;             // rva: 0x20a3098
extern Setting g_fCombatAimProjectileGroundMinRadius20a3128;  // rva: 0x20a3128
extern Setting g_fCombatAimProjectileRandomOffset20a3140;     // rva: 0x20a3140

extern float g_clock324430c;         // data at 0x324430c; the clock of the combat code
extern float g_worldGravity3254bc0;  // data at 0x3254bc0

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

class MagicCaster;

// The length of a vector on the ground.
inline float LengthXY(const NiPoint3& a_vector)
{
    return std::sqrt(a_vector.x * a_vector.x + a_vector.y * a_vector.y);
}

// An actor that is a person or a creature in the world.
class Character : public Actor
{
public:
    // Where the actor will look after some time; the place where he will stand then goes to the point.
    float GetClampedTurnHeadingTowardLookAtTarget(float a_time, NiPoint3& a_place);  // callee at 0x869190
};

// The part of an actor that the eye or a shot is meant for.
enum ACTOR_LOS_LOCATION : std::int32_t
{
    ACTOR_LOS_LOCATION_NONE = 0,
    ACTOR_LOS_LOCATION_EYE = 1,
    ACTOR_LOS_LOCATION_HEAD = 2,
    ACTOR_LOS_LOCATION_TORSO = 3,
    ACTOR_LOS_LOCATION_FEET = 4
};

// How a projectile behaves. Partial view.
struct BGSProjectileData
{
    std::uint32_t flagsAndTypes;  // 00; the types start at bit 16
    float         gravity;        // 04
};

// What is shot or thrown.
class BGSProjectile :
    public TESBoundObject,            // 00
    public TESFullName,               // 30
    public TESModel,                  // 40
    public BGSPreloadable,            // 68
    public BGSDestructibleObjectForm  // 70
{
public:
    static constexpr std::uint32_t kGrenadeBit = 17;

    bool IsGrenade() const { return ((data.flagsAndTypes >> kGrenadeBit) & 1) != 0; }
    // The share of the world's gravity that acts on it; all of it on a grenade.
    float GetGravity() const { return IsGrenade() ? 1.0f : data.gravity; }

    BGSProjectileData data;  // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

// Sums that the fighting actors share.
class CombatUtilities
{
public:
    static NiPoint3 Function866d90(const TESObjectREFR* a_reference, ACTOR_LOS_LOCATION a_part);  // callee at 0x866d90
    static float    ComputeProjectileArcAngle(float a_distance, float a_height, float a_projectileSpeed, float a_gravityAcceleration, bool a_highArc);  // callee at 0x867700
    static float    ComputeProjectileTime(float a_distance, float a_angle, float a_projectileSpeed);  // callee at 0x867870
    static void     CalculateAnticipatedLocation(TESObjectREFR* apRef, float afTime, NiPoint3& arLocation);  // callee at 0x869020
};

// The random number generator of the game. Partial view.
class BSRandom
{
public:
    static BSRandom* GetSingleton();                          // callee at 0x1ea850
    std::uint32_t    GetRandomNumber(std::uint32_t a_limit);  // callee at 0xce44e0
};

// A random number from zero up to a limit.
inline float RandomFloat(float a_maximum)
{
    constexpr float kStep = 2.3283064365386963e-10f;
    BSRandom* const     generator = BSRandom::GetSingleton();
    const std::uint32_t value = generator->GetRandomNumber(0xFFFFFFFF);
    return static_cast<float>(value) * kStep * a_maximum;
}

// A random number between two bounds.
inline float RandomFloat(float a_minimum, float a_maximum)
{
    constexpr float kStep = 2.3283064365386963e-10f;
    BSRandom* const     generator = BSRandom::GetSingleton();
    const std::uint32_t value = generator->GetRandomNumber(0xFFFFFFFF);
    return static_cast<float>(value) * (a_maximum - a_minimum) * kStep + a_minimum;
}

// An actor named either by handle or, when the combat controller caches its actors, by pointer.
struct CombatActorRef
{
    ActorHandle handle;  // 00
    Actor*      actor;   // 08
};
static_assert(offsetof(CombatActorRef, actor) == 0x08, "CombatActorRef::actor offset");

// Holds the actor a CombatActorRef names for as long as the lock lives.
struct CombatActorLock
{
    explicit CombatActorLock(const CombatActorRef& a_ref)
    {
        if (a_ref.handle.handle) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(a_ref.handle, hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor> hold;   // 00
    Actor*           actor;  // 08
};

// How the fight stands.
class CombatState
{
public:
    std::uint32_t      unk00[3];           // 00
    ACTOR_LOS_LOCATION eTargetLOSLocation;  // 0C
};
static_assert(offsetof(CombatState, eTargetLOSLocation) == 0x0C, "CombatState::eTargetLOSLocation offset");

// Leads an actor through a fight.
class CombatController
{
public:
    // The cached actor is used while handleCount is non-zero, the handle otherwise.
    static CombatActorRef MakeActorRef(std::uint32_t a_handleCount, const ActorHandle& a_handle, Actor* const& a_cached)
    {
        std::uint32_t handle;
        Actor*        cachedActor;
        if (a_handleCount) {
            cachedActor = a_cached;
            handle = 0;
        } else {
            handle = a_handle.handle;
            cachedActor = nullptr;
        }
        CombatActorRef ref;
        ref.handle.handle = handle;
        ref.actor = cachedActor;
        return ref;
    }

    // The actor the controller fights for.
    CombatActorRef GetAttacker() const { return MakeActorRef(handleCount, attackerHandle, cachedAttacker); }
    // The actor it fights.
    CombatActorRef GetTarget() const { return MakeActorRef(handleCount, targetHandle, cachedTarget); }

    void*         unk00;           // 00
    CombatState*  state;           // 08
    void*         unk10[3];        // 10
    ActorHandle   attackerHandle;  // 28
    ActorHandle   targetHandle;    // 2C
    std::uint32_t unk30[38];       // 30
    std::uint32_t handleCount;     // C8
    std::uint32_t unkCC;           // CC
    Actor*        cachedAttacker;  // D0
    Actor*        cachedTarget;    // D8
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController::attackerHandle offset");
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");
static_assert(offsetof(CombatController, cachedTarget) == 0xD8, "CombatController::cachedTarget offset");

// A moment of the combat clock.
struct AITimeStamp
{
    operator float() const { return timeStamp; }

    float timeStamp;  // 00
};

// When something began and how long it lasts.
struct AITimer
{
    AITimer(float a_aiTimer, float a_timer) : aiTimer(a_aiTimer), timer(a_timer) {}

    float aiTimer;  // 00
    float timer;    // 04
};

// A counted part of a fight. Partial view: its own slots are left out.
class CombatObject : public NiRefObject
{
};

// Partial view: its own slots are left out.
class CombatAimControllerBase : public CombatObject
{
};

// Aims for a fighting actor. Partial view: the slots are left out.
class CombatAimController : public CombatAimControllerBase
{
public:
    static constexpr std::uint32_t ACTIVE = 1;

    // The actor that aims; nobody without a combat controller.
    CombatActorRef GetAttacker() const { return combatController ? combatController->GetAttacker() : CombatActorRef(); }

    // Aims at a point from now on.
    void SetAim(const NiPoint3& a_point)
    {
        AimLocation = a_point;
        UpdateTimer = AITimer(g_clock324430c, 0.0f);
        flags |= ACTIVE;
    }

    MagicCaster*      magicCaster;       // 10
    NiPoint3          AimLocation;       // 18
    std::uint32_t     unk24;             // 24
    CombatController* combatController;  // 28
    ActorHandle       target;            // 30
    std::int32_t      priority1;         // 34
    std::int32_t      priority2;         // 38
    std::uint32_t     flags;             // 3C
    AITimer           UpdateTimer;       // 40
};
static_assert(offsetof(CombatAimController, combatController) == 0x28, "CombatAimController::combatController offset");
static_assert(sizeof(CombatAimController) == 0x48, "CombatAimController size");

// Aims the shots and spells of a fighting actor.
class CombatProjectileAimController : public CombatAimController
{
public:
    void UpdateAimSolution(Actor* a_target);  // compared: 0x80c980
    void GetOffsetAimPosition(const NiPoint3& a_origin, float a_angle, NiPoint3& a_position);  // callee at 0x80d060

    BGSProjectile* pProjectile;              // 48
    float          fProjectileSpeed;         // 50
    float          fProjectileRadius;        // 54
    float          heading;                  // 58
    NiPoint3       fireLocation;             // 5C
    NiPoint3       AnticipatedFireLocation;  // 68
    NiPoint3       TargetLocation;           // 74
    NiPoint3       TargetLocationOffset;     // 80
    NiPoint3       AimOffset;                // 8C
    float          fFireTime;                // 98
    std::uint32_t  unk9C;                    // 9C
    float          fAimVariance;             // A0
    std::uint32_t  unkA4[3];                 // A4
    AITimeStamp    fBlockedTimeStamp;        // B0
    std::uint32_t  unkB4[7];                 // B4
};
static_assert(offsetof(CombatProjectileAimController, heading) == 0x58, "CombatProjectileAimController::heading offset");
static_assert(offsetof(CombatProjectileAimController, AimOffset) == 0x8C, "CombatProjectileAimController::AimOffset offset");
static_assert(offsetof(CombatProjectileAimController, fAimVariance) == 0xA0, "CombatProjectileAimController::fAimVariance offset");
static_assert(offsetof(CombatProjectileAimController, fBlockedTimeStamp) == 0xB0, "CombatProjectileAimController::fBlockedTimeStamp offset");
static_assert(sizeof(CombatProjectileAimController) == 0xD0, "CombatProjectileAimController size");
