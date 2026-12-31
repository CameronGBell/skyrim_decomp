// Source exposure: mixed (the Fallout 4 sibling, through the merged combat group unit; community declarations; CrashLogger PDB names; the pinned image listing; through the included headers what they name).
// Code origin: adapted in part; see Adapted bodies.
// Adapted bodies: CombatController::MakeActorRef, GetAttacker, GetTarget, CombatActorRef and CombatActorLock from the merged skyrim/ai/combat/CombatController.h (MIT); NiPointer::~NiPointer, NiPointer::operator=(T*), NiRefObject::IncRefCount and NiRefObject::DecRefCount, with the form of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp and include/RE/N/NiSmartPointer.h (MIT) and of the sibling files that gamebryo/nimain/NiPointer.h names, where they stand
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatSearchInfo, CombatSearchInfo::searcher, CombatSearchInfo::type, CombatSearchInfo::radius, CombatSearchInfo::height, CombatSearchInfo::coverLevel, CombatSearchInfo::eyeCoverLevel, CombatSearchInfo::unk14, CombatSearchInfo::unk18, CombatSearchInfo::attackerPosition, CombatSearchInfo::targetPosition, CombatSearchInfo::lastSeenLocations, CombatSearchInfo::aimController, a_controller, a_type, a_value14, a_value18, kSearchPlaceMaxAge: GUESS(low)
// CombatController, combatGroup, attackerHandle, targetHandle, currentAimController, handleCount, cachedAttacker, cachedTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// CombatActorRef, CombatActorRef::handle, CombatActorRef::actor, CombatActorLock, CombatActorLock::hold, CombatActorLock::actor, CombatController::MakeActorRef: STANDIN GUESS(low); as in the merged skyrim/ai/combat/CombatController.h
// CombatController::GetAttacker, CombatController::GetTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in that header
// CombatAimController::GetObjectType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatAimController::Start: GUESS(low)
// CombatAimController, flags, Clone, Function80a280: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); partial view, as in the merged skyrim/ai/combat/CombatProjectileAimController_80c290.h and CombatAimController.h
// CombatGroup, BuildTargetLastSeenLocationArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/combat/CombatGroup_81abc0.h
// TESObjectREFR::position: GUESS(low); the community headers have the place inside a member with another name
// Actor, TESObjectREFR, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Actor::GetBoundRadius: GUESS(low); the name merged units use
// Actor::GetHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::UsesEyeHeight685bc0, Actor::GetEyeHeight685b30, a_fromEyes, GetCoverLevel, a_value, a_useFloor, a_roundNearest: GUESS(low); as in merged units
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408a0000_2_o2.cpp:1202 resembles CombatController::GetAttacker (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408a0000_1_f4.cpp:569 resembles CombatController::GetTarget (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410d0000_0_o2.cpp:287 resembles CombatController::GetAttacker (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_9_f4.cpp:114 resembles CombatController::GetTarget (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include "skyrim/ai/BSPointerHandleManagerInterface.h"

#include <cstddef>
#include <cstdint>

// A point that starts at zero.
struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    // Copies the three parts one by one.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// Partial view of a form.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view of a placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x24];  // 30
    NiPoint3     position;     // 54
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");

// Partial view of an actor.
class Actor : public TESObjectREFR
{
public:
    float GetBoundRadius() const;                   // callee at 0x685900
    float GetHeight() const;                        // callee at 0x685a30
    bool  UsesEyeHeight685bc0() const;              // callee at 0x685bc0; main records it without a result, this caller reads one
    float GetEyeHeight685b30(bool a_fromEyes) const;  // callee at 0x685b30
};

std::uint32_t GetCoverLevel(float a_value, bool a_useFloor, bool a_roundNearest);  // callee at 0x11fe480

// An aim controller. Partial view.
class CombatAimController : public NiRefObject
{
public:
    virtual std::uint32_t        GetObjectType();   // 02
    virtual void                 Slot03();          // 03
    virtual void                 Slot04();          // 04
    virtual void                 Slot05();          // 05
    virtual void                 Slot06();          // 06
    virtual void                 Slot07();          // 07
    virtual void                 Slot08();          // 08
    virtual CombatAimController* Clone() const;     // 09
    void                         Function80a280();  // callee at 0x80a280

    // Sets the second flag and runs the function that follows it.
    void Start()
    {
        flags |= 2;
        Function80a280();
    }

    std::uint8_t  unk10[0x2C];  // 10
    std::uint32_t flags;        // 3C
};
static_assert(offsetof(CombatAimController, flags) == 0x3C, "CombatAimController::flags offset");

// Actors that fight side by side. Partial view without members.
class CombatGroup
{
public:
    void BuildTargetLastSeenLocationArray(BSTArray<NiPoint3, BSTArrayHeapAllocator>& a_locations, float a_maxAge) const;  // callee at 0x81abc0
};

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
    CombatActorRef GetTarget() const { return MakeActorRef(handleCount, targetHandle, cachedTarget); }

    CombatGroup*         combatGroup;           // 00
    std::uint8_t         unk08[0x20];           // 08
    ActorHandle          attackerHandle;        // 28
    ActorHandle          targetHandle;          // 2C
    std::uint8_t         unk30[0x40];           // 30
    CombatAimController* currentAimController;  // 70
    std::uint8_t         unk78[0x50];           // 78
    std::uint32_t        handleCount;           // C8
    Actor*               cachedAttacker;        // D0
    Actor*               cachedTarget;          // D8
};
static_assert(offsetof(CombatController, currentAimController) == 0x70, "CombatController::currentAimController offset");
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");
static_assert(offsetof(CombatController, cachedTarget) == 0xD8, "CombatController::cachedTarget offset");

// What a search of a fight starts from: who searches, the two places and the places the enemy was last seen.
class CombatSearchInfo
{
public:
    CombatSearchInfo(CombatController* a_controller, std::uint32_t a_type, float a_value14, float a_value18);  // compared: 0x813880

    ActorHandle                    searcher;          // 00
    std::uint32_t                  type;              // 04
    float                          radius;            // 08
    float                          height;            // 0C
    std::uint8_t                   coverLevel;        // 10
    std::uint8_t                   eyeCoverLevel;     // 11
    float                          unk14;             // 14
    float                          unk18;             // 18
    NiPoint3                       attackerPosition;  // 1C
    NiPoint3                       targetPosition;    // 28
    BSTArray<NiPoint3, BSTArrayHeapAllocator>             lastSeenLocations;  // 38
    NiPointer<CombatAimController> aimController;     // 50
};
static_assert(offsetof(CombatSearchInfo, lastSeenLocations) == 0x38, "CombatSearchInfo::lastSeenLocations offset");
static_assert(offsetof(CombatSearchInfo, aimController) == 0x50, "CombatSearchInfo::aimController offset");
