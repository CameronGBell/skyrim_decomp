// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names; the pinned image listing; the merged combat units named below).
// Code origin: adapted in part; see Adapted bodies.
// Adapted bodies: UpdateAimControllers (in the .cpp) from the merged skyrim/ai/combat/CombatController563a50.cpp and IsFlagSet, IsFlagClear from its header; CombatController::MakeActorRef, GetAttacker, CombatActorRef and CombatActorLock from the merged skyrim/ai/combat/CombatController.h (MIT); BSSpinLockGuard::~BSSpinLockGuard and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), which stand in bscore/BSSpinLockGuard_199fa0.h and bscore/BSSpinLock.h; NiPointer::~NiPointer and NiRefObject::DecRefCount, with the form of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp and include/RE/N/NiSmartPointer.h (MIT) and of the sibling files that gamebryo/nimain/NiPointer.h names, where they stand; BSTArray::operator[] with the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), which stands in bscore/BSTArray_ce0a20.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatController, aimControllers, aimControllerLock, currentAimController, previousAimController: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// attackerHandle, handleCount, cachedAttacker: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatAimController, priority1, priority2, flags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim/ai/combat/CombatController563a50.h
// IsFlagSet, IsFlagClear, Function80a290, kUsableBit, kExcludedBit, a_bit, a_priority: GUESS(low); as in that unit
// GetUpdateTime, point, updateTime, kBlockingBit, kWideBit, UpdateCurrentAim, UpdateAimControllers, UpdateLooking, g_clock324430c: GUESS(low)
// CombatActorRef, CombatActorLock, CombatController::MakeActorRef, handle, actor, hold: STANDIN GUESS(low); as in the merged skyrim/ai/combat/CombatController.h
// CombatController::GetAttacker: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in that header
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, Actor, race, TESRace, aimAngleTolerance: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// LookAt, a_scale, g_value20a0e80, g_minRotationSpeed20a3d30, g_rotationAccelerationMult20a3d78: GUESS(low); the two values as in the merged skyrim/ai/combat/CombatPath_8d96b0.h
// Function6ade00, Function686220, SetLookingAt, Function6a6c90, a_point, a_tolerance, a_unk3, a_unk4: GUESS(low); as in merged units
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408a0000_2_o2.cpp:1202 resembles CombatController::GetAttacker (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410d0000_0_o2.cpp:287 resembles CombatController::GetAttacker (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "bscore/BSSpinLockGuard_199fa0.h"

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern float g_clock324430c;  // data at 0x324430c
// Setting values, under the names of the merged unit skyrim/ai/combat/CombatPath_8d96b0.h.
extern float g_minRotationSpeed20a3d30;           // data at 0x20a3d30
extern float g_rotationAccelerationMult20a3d78;  // data at 0x20a3d78
extern float g_value20a0e80;  // data at 0x20a0e80; the smallest aim angle tolerance, in degrees

// Partial view of a form.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view of a race.
class TESRace
{
public:
    std::uint8_t unk000[0x154];      // 000
    float        aimAngleTolerance;  // 154
};
static_assert(offsetof(TESRace, aimAngleTolerance) == 0x154, "TESRace::aimAngleTolerance offset");

// Partial view of an actor.
class Actor : public TESObjectREFR
{
public:
    float Function6ade00();  // callee at 0x6ade00
    float Function686220();  // callee at 0x686220
    void  SetLookingAt(const NiPoint3& a_point, float a_tolerance, float a_unk3, float a_unk4);  // callee at 0x6a6b20
    void  Function6a6c90();  // callee at 0x6a6c90

    // Looks at a point; the last number is scaled by what the actor's function gives.
    void LookAt(const NiPoint3& a_point, float a_tolerance, float a_unk3, float a_scale) { SetLookingAt(a_point, a_tolerance, a_unk3, Function686220() * a_scale); }

    std::uint8_t unk0A0[0x158];  // 0A0
    TESRace*     race;           // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

// An aim controller. Partial view.
class CombatAimController
{
public:
    std::uint32_t Function80a290(std::int32_t a_priority);  // callee at 0x80a290

    // Report one bit of the flags.
    bool IsFlagSet(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }
    bool IsFlagClear(std::uint32_t a_bit) const { return !IsFlagSet(a_bit); }

    std::uint8_t  unk00[0x18];  // 00
    NiPoint3      point;        // 18
    std::uint8_t  unk24[0x10];  // 24
    std::int32_t  priority1;    // 34
    std::int32_t  priority2;    // 38
    std::uint32_t flags;        // 3C
    float         updateTime;   // 40

    float GetUpdateTime() const { return updateTime; }
};
static_assert(offsetof(CombatAimController, priority1) == 0x34, "CombatAimController::priority1 offset");
static_assert(offsetof(CombatAimController, updateTime) == 0x40, "CombatAimController::updateTime offset");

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
        if (a_ref.handle) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(a_ref.handle, hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor> hold;   // 00
    Actor*           actor;  // 08
};

// The controller of one fighter. Partial view.
class CombatController
{
public:
    void UpdateCurrentAim();  // compared: 0x563b50

    // Guess: picks the usable aim controller with the highest value for each of the two priorities.
    void UpdateAimControllers();
    // Turns the attacker's look to the aim point, or ends the looking.
    void UpdateLooking();

    // The cached actor is used while handleCount is non-zero, the handle otherwise.
    static CombatActorRef MakeActorRef(std::uint32_t a_handleCount, const ActorHandle& a_handle, Actor* const& a_cached)
    {
        std::uint32_t handle;
        Actor*        actor;
        if (a_handleCount) {
            actor = a_cached;
            handle = 0;
        } else {
            handle = a_handle.handle;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle.handle = handle;
        ref.actor = actor;
        return ref;
    }

    CombatActorRef GetAttacker() const { return MakeActorRef(handleCount, attackerHandle, cachedAttacker); }

    std::uint8_t                                            unk00[0x28];            // 00
    ActorHandle                                             attackerHandle;         // 28
    std::uint8_t                                            unk2C[0x24];            // 2C
    BSTArray<CombatAimController*, BSTArrayHeapAllocator>   aimControllers;         // 50
    BSSpinLock                                              aimControllerLock;      // 68
    CombatAimController*                                    currentAimController;   // 70
    CombatAimController*                                    previousAimController;  // 78
    std::uint8_t                                            unk80[0x48];            // 80
    std::uint32_t                                           handleCount;            // C8
    Actor*                                                  cachedAttacker;         // D0
};
static_assert(offsetof(CombatController, aimControllers) == 0x50, "CombatController::aimControllers offset");
static_assert(offsetof(CombatController, aimControllerLock) == 0x68, "CombatController::aimControllerLock offset");
static_assert(offsetof(CombatController, cachedAttacker) == 0xD0, "CombatController::cachedAttacker offset");
