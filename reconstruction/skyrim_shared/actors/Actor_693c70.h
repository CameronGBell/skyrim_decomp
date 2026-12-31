// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names and layout; sibling symbol map; Fallout 4 and New Vegas sibling decompilations; merged units named below).
// Code origin: original reconstruction from the pinned image listing; class shapes and small inline bodies follow merged units and the cited sibling handle shape as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSPathfindingTemporary follows the merged skyrim/ai/AIProcess_7197d0.h; the BSTArray destructor follows skyrim/ai/movement/MovementPlannerArbiter_12247c0.h; the BSPathingAvoidNode constructor follows skyrim_shared/pathfinding/Pathing_4db970.h; the BSPathingAvoidNodeArray constructor follows skyrim/ai/combat/CombatPath_8d9320.h; IsImmobile follows skyrim_shared/actors/TESRace_6f6240.h (Walks, OnlySwims, and Flies follow the same flag-bit pattern); the by-value copy-constructor shape of BSUntypedPointerHandle follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_c_f2.cpp:46-61 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_c_f2.cpp:46-61 (BSUntypedPointerHandle by-value copy-constructor shape; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_5_o2.cpp:386 (NavMeshSearchFitSphere field names; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_8_f4_mbsscraparray-bstarray.cpp:249 resembles BSTArray::~BSTArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d9f8b0.cpp:213 resembles TESRace::Flies (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_d_f4.cpp:32 resembles BSPathfindingTemporary::BSPathfindingTemporary (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140eb6810.cpp:274 resembles BSPathfindingTemporary::~BSPathfindingTemporary (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4_mbstarray-nipoint3copy-nipoint3.cpp:104 resembles BSPathingAvoidNodeArray::BSPathingAvoidNodeArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_1_o2.cpp:747 resembles ProcessLists::ForEachHighActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor, TESObjectREFR, TESRace, TESObjectCELL, TESBoundObject, TESPackage, PackageLocation, MagicTarget, ActorValueOwner, ActorState, IMovementState, PlayerCharacter, IVisitProcedures, BGSAIWorldLocation: EXE_RTTI STANDIN; partial views, some bases are left out and their storage is declared as unnamed members
// Pathing, NavMeshSearchFitSphere, BSNavmeshSearch, PathingRequestClosePoint, BSPathfindingTemporary, BGSVisitProceduresInitActorLocation: EXE_RTTI STANDIN; partial views
// RACE_DATA, flags, data, OBJ_REFR, objectReference, angle, OBJ_REFR::location, parentCell, GetParentCell, GetBaseObject, race, GetRace, IsDead, IsOnMount, GetMount, GetHeading, IsActorAtLocation, packLoc, a_notEssential, a_ignoreRaceSettings, BSUntypedPointerHandle, ActorHandle, ForEachHighActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SIT_SLEEP_STATE, FLY_STATE, ACTOR_LIFE_STATE, KNOCK_STATE_ENUM, kNormal, kNone, kPerching, kUnconcious, kRestrained, ActorState1, sitSleepState, flyState, lifeState, knockState, meleeAttackState, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PACKAGE_PROCEDURE_TYPE, kTravel, kPackage, kNearEditorLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); values of the package procedure and package location types
// ActorPackage, packageLock, package, target, currentPackage, currentProcess, boolBits, ActorProcess, GetCurrentPackage: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// SetPosition, SetRotationZ, IsParalyzed: CRASHLOGGER_PDB(59818@2026.10.24); as in merged units
// TESObjectREFR::GetWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name carries an address suffix, left out here
// GetLocationRadius, GetLocationReference, Actor::GetRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged units and sibling sources
// BSPathingAvoidNode, BSPathingAvoidNodeArray: CRASHLOGGER_PDB(59818@2026.10.24)
// point1, point2, cost, BSPathingAvoidNode::radius: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// GetPathingCell, FindClosestPointOnNavmesh, a_location, a_cell, a_worldSpace, a_cellOut, a_pointOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// fSphereRadius, pAvoidNodeArray, bAllowWaterTriangles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in skyrim_shared/pathfinding/NavMeshSearchFitSphere_4eb2d0.h
// keepMeshesAround: SYMBOLS(fo4-pdb); as in skyrim_shared/pathfinding/NavMeshSearchFitSphere_4ea9e0.h
// ProcessLists, highActorHandles, TES, TaskQueueInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// FindFittingLocation: GUESS(low); callee at 0x4eaa20 (named FindClosestLocationForSphere in NavMeshSearchFitSphere_4eaa20.h)
// startPoint, maxDistance, checkPlayerSight, MakePathingLocation, IsTaskPoolRequired, closePoint, minRadius, maxRadius, flag138, flag139, flag13A, nodeType, ActorCollector4db970 and its members: GUESS(low); as in the merged units of these functions
// Function4a3480, Function4d7ec0, Function668bd0, Function6e7dd0, Function674540, Function11b7580, Function1a2050: GUESS(low); named by address
// g_pathing31df208, g_processLists219e570, g_player3230778, g_tes32303b8, g_taskQueue3242650, g_markerBase31df270, g_secondsSinceLastFrame3275608: GUESS(low); data named after its use, with its address
// InitPackageLocation693c70, IsHeldInPlace, IsImmobile, OnlySwims, Swims, Flies, Walks, IsSittingOrSleeping, GetMoverRadius, SetPositionAndController, SetAllowsWalking, SetAllowsSwimming, kCanWalk, kCanSwim, Visitor, CompareDistance: GUESS(low)
// BGSVisitProceduresInitActorLocation::location, hasPosition, searchNearby, canPlace, GetPosition, GetCell, BGSAIWorldLocation::GetWorldSpace, BGSAIWorldLocation::GetRadius, HasHeading, the slots of BGSAIWorldLocation: GUESS(low)
// Slot<index>, unk<offset>, and parameter names not listed above: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// ActorProcess::AddToProcedureIndexRunning: CRASHLOGGER_PDB(59818@2026.10.24); as in skyrim/ai/AIProcess_6ee410.h
// ActorProcess::GetRunOncePackage: SYMBOLS(tesv-2013-map); as in skyrim/ai/AIProcess_6ee410.h
// Actor::IsPathingComplete: GUESS(low); as in skyrim/ai/AIProcess_709000.h, where the sibling name comes from comments
// Actor::PathToReference: CRASHLOGGER_PDB(59818@2026.10.24); as in Actor_6a58b0.h
// ActorProcess::ProcessSandbox6ee150, Actor::Function677370, TES::Function1a2200, targetRef, pathRadius, delta, angleZ, angleX, stop: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_9c2260.h"
#include "skyrim_shared/pathfinding/BSPathingLocation.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"

class Actor;
class ActorPackageData;
class TESObjectREFR;
class TESWorldSpace;

// Gives the elements and the storage back.
template <class T>
inline BSTArray<T>::~BSTArray()
{
    clear(true);
}

// Compares the distance between two points against a threshold (-1 closer, 1 farther, 0 equal).
inline int CompareDistance(const NiPoint3& a_from, const NiPoint3& a_to, float a_distance)
{
    const float distanceSquared = (a_from - a_to).SqrLength();
    if (distanceSquared < a_distance * a_distance) {
        return -1;
    }
    if (distanceSquared > a_distance * a_distance) {
        return 1;
    }
    return 0;
}

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// What a race can do.
struct RACE_DATA
{
    static constexpr std::uint32_t kSwimsBit = 6;
    static constexpr std::uint32_t kFliesBit = 7;
    static constexpr std::uint32_t kWalksBit = 8;
    static constexpr std::uint32_t kImmobileBit = 9;

    std::uint32_t unk00[8];  // 00
    std::uint32_t flags;     // 20
};

// The race of an actor. Partial view up to the flags.
class TESRace : public TESForm
{
public:
    // Whether actors of the race can swim.
    bool Swims() const { return ((data.flags >> RACE_DATA::kSwimsBit) & 1) != 0; }
    // Whether actors of the race can fly.
    bool Flies() const { return ((data.flags >> RACE_DATA::kFliesBit) & 1) != 0; }
    // Whether actors of the race can walk.
    bool Walks() const { return ((data.flags >> RACE_DATA::kWalksBit) & 1) != 0; }
    // Whether actors of the race cannot move.
    bool IsImmobile() const { return ((data.flags >> RACE_DATA::kImmobileBit) & 1) != 0; }

    // Whether actors of the race can only move in water.
    bool OnlySwims() const { return !Walks() && Swims() && !Flies(); }

    std::uint64_t unk020[25];  // 020
    RACE_DATA     data;        // 0E8
};
static_assert(offsetof(TESRace, data) + offsetof(RACE_DATA, flags) == 0x108, "RACE_DATA::flags offset");

// A cell of the world.
class TESObjectCELL : public TESForm
{
};

// A form that can be placed in the world.
class TESBoundObject : public TESForm
{
};

extern TESBoundObject* g_markerBase31df270;  // data at 0x31df270

// The part of a reference that its record holds.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Something that is placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();  // 3B
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();  // 3F
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();  // 43
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();  // 47
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();  // 4B
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();  // 4F
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();  // 53
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();  // 57
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();  // 5B
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();  // 5F
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();  // 63
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();  // 67
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();  // 6B
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();  // 6F
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();  // 73
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();  // 77
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();  // 7B
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();  // 7F
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();  // 83
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();  // 87
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();  // 8B
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();  // 8F
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();  // 93
    virtual void Slot97(); virtual void Slot98();  // 97
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D();  // 9A
    virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();  // 9E

    TESWorldSpace* GetWorldSpace() const;                    // callee at 0x2f3e00
    void           SetPosition(const NiPoint3& a_position);  // callee at 0x2f0ef0

    // Gives the cell that currently holds the reference.
    TESObjectCELL* GetParentCell() const { return parentCell; }
    // Gives the base form of the reference.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    std::uint64_t  unk30[2];    // 30
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68[7];    // 68
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The kind of place a package is carried out at.
class PackageLocation
{
public:
    static constexpr std::int32_t kNearEditorLocation = 3;

    std::int32_t Function4a3480();  // callee at 0x4a3480
};

enum class PACKAGE_PROCEDURE_TYPE : std::int8_t
{
    kTravel = 0x06,
    kPackage = 0x12
};

// What an actor is told to do.
class TESPackage : public TESForm
{
public:
    virtual bool IsActorAtLocation(Actor* a_actor, bool a_ignoreDistance, float a_extraRadius, bool a_inFurniture);  // 3B

    std::uint32_t  GetLocationRadius(Actor* a_actor);     // callee at 0x49a4b0
    TESObjectREFR* GetLocationReference(Actor* a_actor);  // callee at 0x49a590

    std::uint32_t          packFlags;  // 20
    PACKAGE_PROCEDURE_TYPE packType;   // 24
    std::uint8_t     unk25[3];   // 25
    std::uint32_t    unk28[4];   // 28
    PackageLocation* packLoc;    // 38
};
static_assert(offsetof(TESPackage, packLoc) == 0x38, "TESPackage::packLoc offset");

// A package and how far an actor is with it.
struct ActorPackage
{
    BSSpinLock                     packageLock;  // 00
    TESPackage*                    package;      // 08
    ActorPackageData*              data;         // 10
    BSPointerHandle<TESObjectREFR> target;       // 18
    std::uint32_t                  unk1C[5];     // 1C
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

// A place that the AI sends actors to.
class BGSAIWorldLocation
{
public:
    virtual ~BGSAIWorldLocation();                   // 00
    virtual void            Slot01();                // 01
    virtual void            Slot02();                // 02
    virtual void            Slot03();                // 03
    virtual void            Slot04();                // 04
    virtual bool            Slot05(Actor* a_actor);  // 05; guess: whether the place has a position for the actor
    virtual float           GetHeading();            // 06
    virtual const NiPoint3& GetPosition();           // 07
    virtual TESObjectCELL*  GetCell();               // 08
    virtual TESWorldSpace*  GetWorldSpace();         // 09
    virtual float           GetRadius();             // 0A
    virtual void            Slot0B();                // 0B
    virtual bool            HasHeading();            // 0C
};

// Base interface for visitors walking a package's procedure tree.
class IVisitProcedures
{
public:
    virtual ~IVisitProcedures() {}
};

// Asks the procedures of a package where an actor should be when it starts out.
class BGSVisitProceduresInitActorLocation : public IVisitProcedures
{
public:
    // Initializes the visitor with empty location state and placement allowed.
    BGSVisitProceduresInitActorLocation() :
        location(nullptr), unk10(nullptr), unk18(0), hasPosition(false), searchNearby(false), unk1E(true), canPlace(true), unk20(false)
    {
    }
    ~BGSVisitProceduresInitActorLocation() override;  // 00; callee at 0x496410

    BGSAIWorldLocation* location;      // 08
    void*               unk10;         // 10
    std::uint32_t       unk18;         // 18
    bool                hasPosition;   // 1C
    bool                searchNearby;  // 1D
    bool                unk1E;         // 1E
    bool                canPlace;      // 1F
    bool                unk20;         // 20
};
static_assert(sizeof(BGSVisitProceduresInitActorLocation) == 0x28, "BGSVisitProceduresInitActorLocation size");

// The part of an actor that decides what it does.
class ActorProcess
{
public:
    // guess: lets a visitor see the procedures of a package.
    bool Function6e7dd0(Actor* a_actor, ActorPackage* a_package, IVisitProcedures* a_visitor, float a_seconds, bool a_arg5, bool a_arg6);  // callee at 0x6e7dd0

    void ProcessSandbox6ee150(Actor* a_actor);  // callee at 0x6ee150
    TESPackage* GetRunOncePackage() const;  // callee at 0x721f50
    void AddToProcedureIndexRunning(Actor* a_actor, int delta);  // callee at 0x6e9b70

    ActorPackage* GetCurrentPackage();  // callee at 0x7220d0

    std::uint64_t unk000[3];       // 000
    ActorPackage  currentPackage;  // 018
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x18, "ActorProcess::currentPackage offset");

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0
};

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kPerching = 5
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kUnconcious = 3,
    kRestrained = 6
};

enum class KNOCK_STATE_ENUM : std::uint32_t
{
    kNormal = 0
};

struct ActorState1
{
    std::uint32_t    unk00 : 14;
    SIT_SLEEP_STATE  sitSleepState : 4;
    FLY_STATE        flyState : 3;
    ACTOR_LIFE_STATE lifeState : 4;
    KNOCK_STATE_ENUM knockState : 3;
    std::uint32_t    meleeAttackState : 4;
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

// How something moves. The slots after 09 are left out.
class IMovementState
{
public:
    virtual ~IMovementState();       // 00
    virtual void  Slot01();          // 01
    virtual void  Slot02();          // 02
    virtual void  Slot03();          // 03
    virtual void  Slot04();          // 04
    virtual void  Slot05();          // 05
    virtual void  Slot06();          // 06
    virtual void  Slot07();          // 07
    virtual void  Slot08();          // 08
    virtual float GetMoverRadius();  // 09
};

// Movement and posture state bits carried by an actor.
class ActorState : public IMovementState
{
public:
    // Gives the first packed state word.
    ActorState1 GetState1() const { return actorState1; }
    // Whether the actor is currently sitting or sleeping.
    bool IsSittingOrSleeping() const { return actorState1.sitSleepState != SIT_SLEEP_STATE::kNormal; }

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08[2];  // 08
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// Somebody who acts on their own.
class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    static constexpr std::uint32_t kParalyzedBit = 31;

    virtual void  Slot0A2();
    virtual void  Slot0A3();
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4
    virtual void  Slot0A5();
    virtual void  Slot0A6();
    virtual void  Slot0A7();
    virtual void  Slot0A8();
    virtual void  SetPositionAndController(const NiPoint3& a_position, bool a_updateController);  // A9

    // Puts the actor where its package wants it to be, or on the nearest ground it can stand on. False when it stays where it is.
    bool InitPackageLocation693c70(bool a_evenIfHeld);  // compared: 0x693c70

    // Gives the actor's movement radius through its movement state interface.
    float GetRadius()
    {
        IMovementState& movementState = *this;
        return movementState.GetMoverRadius();
    }

    bool IsPathingComplete() const;  // callee at 0x6a6940
    void Function677370(const NiPoint3& a_position, float angleZ, float angleX, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, bool stop);  // callee at 0x677370
    void PathToReference(TESObjectREFR* targetRef, float pathRadius, void* a_arg2);  // callee at 0x6a58b0
    bool IsOnMount() const;                    // callee at 0x285a30
    bool GetMount(NiPointer<Actor>& a_mount);  // callee at 0x6d32c0
    void SetRotationZ(float a_angle);          // callee at 0x6740b0
    bool Function674540() const;               // callee at 0x674540; guess: whether the actor moves by swimming

    // Whether the actor is currently paralyzed.
    bool IsParalyzed() const { return ((boolBits >> kParalyzedBit) & 1) != 0; }
    // Gives the race of the actor.
    TESRace* GetRace() const { return race; }
    // Whether the actor's race cannot move.
    bool IsImmobile() const { return race ? race->IsImmobile() : false; }

    // Whether something keeps the actor from moving on its own.
    bool IsHeldInPlace() const
    {
        if (IsParalyzed() || IsDead(false) || actorState1.knockState != KNOCK_STATE_ENUM::kNormal ||
            actorState1.lifeState == ACTOR_LIFE_STATE::kRestrained || actorState1.lifeState == ACTOR_LIFE_STATE::kUnconcious ||
            (IsSittingOrSleeping() && !IsOnMount()) || race->OnlySwims()) {
            return true;
        }
        return IsImmobile();
    }

    std::uint64_t unk0D0[3];       // 0D0
    std::uint32_t boolBits;        // 0E8
    std::uint32_t unk0EC[3];       // 0EC
    ActorProcess* currentProcess;  // 0F8
    std::uint64_t unk100[31];      // 100
    TESRace*      race;            // 1F8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

class PlayerCharacter : public Actor
{
};

extern NiPointer<PlayerCharacter> g_player3230778;                // data at 0x3230778
extern float                      g_secondsSinceLastFrame3275608;  // data at 0x3275608

// Asks for a point near a place, not closer than one distance and not farther than another.
class PathingRequestClosePoint : public PathingRequest
{
public:
    static constexpr std::uint32_t kCanWalk = 1 << 4;
    static constexpr std::uint32_t kCanSwim = 1 << 5;

    PathingRequestClosePoint();  // callee at 0x4f2240

    // Updates the walking capability flag on the pathing request.
    void SetAllowsWalking(bool a_walks)
    {
        if (a_walks) {
            actorAttributes.data |= kCanWalk;
        } else {
            actorAttributes.data &= ~kCanWalk;
        }
    }

    // Updates the swimming capability flag on the pathing request.
    void SetAllowsSwimming(bool a_swims)
    {
        if (a_swims) {
            actorAttributes.data |= kCanSwim;
        } else {
            actorAttributes.data &= ~kCanSwim;
        }
    }

    BSPathingLocation closePoint;  // 100
    float             minRadius;   // 130
    float             maxRadius;   // 134
    bool              flag138;     // 138
    bool              flag139;     // 139
    bool              flag13A;     // 13A
};
static_assert(offsetof(PathingRequestClosePoint, minRadius) == 0x130, "PathingRequestClosePoint::minRadius offset");
static_assert(sizeof(PathingRequestClosePoint) == 0x140, "PathingRequestClosePoint size");

// A request that lives on the stack. It holds one use of itself, so that no one else deletes it.
template <class T>
class BSPathfindingTemporary : public T
{
public:
    // The one use counts from the start.
    BSPathfindingTemporary() { this->IncRef(); }
    // Drops the stack owner's reference.
    ~BSPathfindingTemporary() override { this->DecRef(); }
};

// guess: works out the navmesh and the triangle of a location with the standard filter; false when there are none.
bool Function11b7580(BSPathingLocation& a_location);  // callee at 0x11b7580

// The game's side of the path search.
class Pathing
{
public:
    static Pathing* GetSingleton();

    BSPathingLocation MakePathingLocation(const NiPoint3& a_position, TESObjectREFR* a_reference);                         // callee at 0x4d7410
    BSPathingLocation MakePathingLocation(const NiPoint3& a_position, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);  // callee at 0x4d75a0

    // Stores the nearest point of a navmesh in the cell.
    bool FindClosestPointOnNavmesh(const BSTSmartPointer<BSPathingCell>& a_cell, const NiPoint3& a_point, NiPoint3& a_pointOut);  // callee at 0x4d7910

    // guess: finds a point near the start of the request, within its radius range, from which the goal can be reached.
    bool Function4d7ec0(const BSTSmartPointer<PathingRequestClosePoint>& a_request, NiPoint3& a_pointOut);  // callee at 0x4d7ec0

    bool GetPathingCell(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, BSTSmartPointer<BSPathingCell>& a_cellOut);  // callee at 0x4db070
};

extern Pathing* g_pathing31df208;  // data at 0x31df208

// Gives the global pathing manager instance.
inline Pathing* Pathing::GetSingleton() { return g_pathing31df208; }

// A place that paths should keep away from.
class BSPathingAvoidNode
{
public:
    // Makes a node around one point.
    BSPathingAvoidNode(const NiPoint3& a_point, float a_moverRadius, float a_extraRadius) : point1(a_point), radius(a_moverRadius + a_extraRadius), cost(a_moverRadius), nodeType(0) {}

    NiPoint3      point1;    // 00
    NiPoint3      point2;    // 0C
    float         radius;    // 18
    float         cost;      // 1C
    std::uint32_t nodeType;  // 20
};
static_assert(sizeof(BSPathingAvoidNode) == 0x24, "BSPathingAvoidNode size");

// The places one request keeps away from. Several requests can share it.
class BSPathingAvoidNodeArray : public BSTArray<BSPathingAvoidNode>, public BSIntrusiveRefCounted
{
public:
    // Starts with an empty node list and zero references.
    BSPathingAvoidNodeArray() { _refCount = 0; }
    // Releases the avoid-node storage before the base destructor runs.
    ~BSPathingAvoidNodeArray() { clear(true); }
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");

// Reference-handle wrapper storing a 32-bit object handle with an explicit copy constructor.
class BSUntypedPointerHandle
{
public:
    // Starts empty.
    BSUntypedPointerHandle() : handle(0) {}
    // Copies the stored handle value.
    BSUntypedPointerHandle(const BSUntypedPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;  // 00
};
static_assert(sizeof(BSUntypedPointerHandle) == 0x4, "BSUntypedPointerHandle size");

// Handle to an actor passed by value to visitor functors.
class ActorHandle : public BSUntypedPointerHandle
{
};
static_assert(sizeof(ActorHandle) == 0x4, "ActorHandle size");

// Gathers the actors near a point as nodes to avoid.
class ActorCollector4db970
{
public:
    // Gathers around an actor, and leaves that one out.
    ActorCollector4db970(BSPathingAvoidNodeArray* a_nodes, Actor* a_actor, float a_extraReach) :
        center(a_actor->data.location), nodes(a_nodes), skippedActor(a_actor), extraRadius(a_actor->GetMoverRadius()), extraReach(a_extraReach)
    {
    }

    bool operator()(ActorHandle a_handle);  // callee at 0x4db970

    NiPoint3                 center;        // 00
    std::uint32_t            unk0C;         // 0C
    BSPathingAvoidNodeArray* nodes;         // 10
    Actor*                   skippedActor;  // 18
    float                    extraRadius;   // 20
    float                    extraReach;    // 24
};
static_assert(sizeof(ActorCollector4db970) == 0x28, "ActorCollector4db970 size");

// The actors of the game, sorted by how much work is done for them.
class ProcessLists
{
public:
    // Calls a visitor for the actors that get the most work, until it returns false.
    template <class Visitor>
    void ForEachHighActor(Visitor& a_visitor)
    {
        bool goOn = true;
        for (std::uint32_t i = 0; i < highActorHandles.size() && goOn; ++i) {
            goOn = a_visitor(highActorHandles[i]);
        }
    }

    std::uint64_t         unk000[6];         // 000
    BSTArray<ActorHandle> highActorHandles;  // 030
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

// A search over the triangles of the navmeshes. Partial view: the lists of the search are left unnamed.
class BSNavmeshSearch
{
public:
    virtual ~BSNavmeshSearch();  // 00

    std::uint64_t unk008[43];  // 008
};
static_assert(sizeof(BSNavmeshSearch) == 0x160, "BSNavmeshSearch size");

// Searches the navmeshes around a point for a place where a sphere fits.
class NavMeshSearchFitSphere : public BSNavmeshSearch
{
public:
    NavMeshSearchFitSphere();            // callee at 0x4ea8a0
    ~NavMeshSearchFitSphere() override;  // 00; callee at 0x4ea9e0

    // Searches from a location for the nearest place that fits and stores it; false when there is none.
    bool FindFittingLocation(BSPathingLocation& a_start, float a_maxDistance, float a_radius, BSPathingLocation& a_result,
        BSPathingAvoidNodeArray* a_avoidNodes, bool a_allowWater, bool a_checkPlayerSight);  // callee at 0x4eaa20

    NiPoint3                             startPoint;            // 160
    float                                maxDistance;           // 16C
    float                                fSphereRadius;         // 170
    std::uint32_t                        unk174;                // 174
    BSTArray<BSTSmartPointer<BSNavmesh>> keepMeshesAround;      // 178
    BSPathingAvoidNodeArray*             pAvoidNodeArray;       // 190
    bool                                 bAllowWaterTriangles;  // 198
    bool                                 checkPlayerSight;      // 199
};
static_assert(sizeof(NavMeshSearchFitSphere) == 0x1A0, "NavMeshSearchFitSphere size");

// The loaded part of the world.
class TES
{
public:
    bool Function1a2200(TESObjectCELL* a_cell, bool a_flag) const;  // callee at 0x1a2200
    bool Function1a2050(const NiPoint3* a_point);  // callee at 0x1a2050; guess: whether the point is in the loaded area
};

extern TES* g_tes32303b8;  // data at 0x32303b8

class TaskQueueInterface
{
public:
    // guess: moves a reference to a place and turns it, once the queue gets to it.
    void Function668bd0(TESObjectREFR* a_ref, const NiPoint3* a_position, float a_heading, bool a_flag);  // callee at 0x668bd0
};

extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650

bool IsTaskPoolRequired();  // callee at 0x6e49e0
