// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; sibling symbol map; the pinned image listing).
// Code origin: adapted from the cited sibling file and checked against the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The adapted body of CombatPath::Function8da190: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:622
// BSPathingLocation, BSPathingStart, BSPathingGoal, BSPathingRestrictions, BSPathingSearchParameters, BSPathingActorAttributes, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingStart::location, BSPathingStart::tangent, BSPathingGoal::targetPoint, BSPathingGoal::targetAngleTolerance, BSPathingGoal::location, BSPathingGoal::zDelta, BSPathingGoal::goalRadius, BSPathingGoal::normalizeSpeedAtGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRestrictions::avoidNodeArray, BSPathingActorAttributes::radius, BSPathingActorAttributes::height, BSPathingActorAttributes::lockData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest::start, BSPathingRequest::goal, BSPathingRequest::restrictions, BSPathingRequest::actorAttributes, Pathing::BuildFollowPath, Actor::GetFlightRadius, Actor::GetHeight, Actor::FightsInWater: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPath::actorhandle, CombatPath::state: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController::SetupPathingRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit CombatPath_8da4d0.h
// STATE, kNone, kStarted, kStopped: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit CombatPath_8ecc80.h
// BSPathingRequest, PathingRequest, CombatPathingRequest, CombatPath, CombatObject: EXE_RTTI
// CombatObject::SaveGame, CombatObject::LoadGame, Actor::actorState1, Actor::combatController, Actor::race, Actor::GetFlyState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingRequest::ClearIndexList, ClearIndexList, Function11cbe20, Actor::Function673b20, Actor::Function673b40, Actor::Function685970, TESRace::raceFlags, raceFlags, actor, GetClientData, SetClientData: GUESS(low)
// g_pathing31df208, g_radiusScale1b5be14, g_defaultRadius17ed6a8, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, GetRequest, Actor, a_actor, a_flag, a_buffer, a_request, a_data, a_rhs, a_lockData, apRequest: GUESS(low)
// BSPathingRestrictions::areaCenter, BSPathingRestrictions::areaRadius: GUESS(low)
// CombatPathingRequest::SetActor, SetActor, CombatPath::CreateRequest, CreateRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathingLockData::hActor, PathingLockData::LockData, PathingLockData::bRespectMinUse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/pathfinding/PathingLockData_4e26d0.h
// pActorBase, pKey1, pKey2, pOtherKeysA, TESKey: SYMBOLS(fo4-pdb); as in that header
// uiOtherKeyCount: GUESS(low); as in that header
// PathingLockData, BSPathingLockData, ActorLockData, Pathing, BSPathingActorAttributes::data: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRace, CombatController, CombatObject::GetObjectType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Partial views. CombatPath_8ecc80.h declares slot 0B without the request it returns. BSPathingRequest_11cbb10.h gives the location no
// destructor, and BSPathingLocation.h brings a second smart pointer with it under which this function does not match.
// No merged Actor has all the methods used here.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:249 resembles BSPathingLocation::SetClientData (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_8_f4.cpp:785 resembles Actor::GetFlyState (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406cf600.cpp:50 resembles PathingLockData::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// kCantOpenDoorsBit: GUESS(low); the place of the flag kCantOpenDoors of the community header
// CanOpenDoors, kOpensDoors, kUnk3, kUnk4, kFightsInWater, kUnk6, kUnk10: GUESS(low)
// BSPathingRequest::searchParameters, BSPathingLocation::flags, kUnreachable: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::GetBoundRadius, BSPathingSearchParameters::flags, BSPathingSearchParameters::preferredCostFactor, BSPathingSearchParameters::tangentSmoothingFactor, BSPathingSearchParameters::retryCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTSmartPointer_739a40.h"
#include "../../../bscore/MemoryManager.h"
#include "../../../gamebryo/nimain/NiPoint3_7ab700.h"
#include "../../../skyrim_shared/refs/BSPointerHandle_4792c0.h"
#include "../../../skyrim_shared/forms/TESForm.h"

class BSPathingLocation
{
public:
    ~BSPathingLocation();                                          // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    // The byte the request's owner keeps with the place.
    std::uint8_t GetClientData() const { return clientData; }
    void         SetClientData(std::uint8_t a_data) { clientData = a_data; }

    NiPoint3      location;    // 00
    std::uint32_t unk0C;       // 0C
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;    // 28
    std::uint8_t  flags;       // 2A
    std::uint8_t  clientData;  // 2B
    std::uint32_t unk2C;       // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

struct BSPathingGoal
{
    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

struct BSPathingRestrictions
{
    void*    avoidNodeArray;  // 00; a counted pointer, not used here
    NiPoint3 areaCenter;      // 08
    float    areaRadius;      // 14
};
static_assert(sizeof(BSPathingRestrictions) == 0x18, "BSPathingRestrictions size");

struct BSPathingSearchParameters
{
    float         preferredCostFactor;     // 00
    float         tangentSmoothingFactor;  // 04
    std::uint16_t retryCount;              // 08
    std::uint16_t flags;                   // 0A
};
static_assert(sizeof(BSPathingSearchParameters) == 0xC, "BSPathingSearchParameters size");

struct BSPathingActorAttributes
{
    float         radius;    // 00
    float         height;    // 04
    void*         lockData;  // 08; a counted pointer, set through Function11cbe20
    std::uint32_t data;      // 10
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

class BSPathingLockData;

class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    // Gives the request the data that keeps doors with a lock apart.
    void Function11cbe20(const BSTSmartPointer<BSPathingLockData>& a_lockData);  // callee at 0x11cbe20

    BSPathingStart            start;             // 010
    BSPathingGoal             goal;              // 048
    BSPathingRestrictions     restrictions;      // 098
    BSPathingSearchParameters searchParameters;  // 0B0
    BSPathingActorAttributes  actorAttributes;   // 0C0
    std::uint64_t             unk0D8[5];         // 0D8
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(offsetof(BSPathingRequest, actorAttributes) == 0xC0, "BSPathingRequest::actorAttributes offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class PathingRequest : public BSPathingRequest
{
public:
    void ClearIndexList();  // callee at 0x11cbeb0
};

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class CombatController;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct TESRace
{
    std::uint8_t  unk000[0x108];  // 000
    static constexpr std::uint32_t kCantOpenDoorsBit = 20;

    // Whether the race can open doors.
    bool CanOpenDoors() const { return ((raceFlags >> kCantOpenDoorsBit) & 1) == 0; }

    std::uint32_t raceFlags;      // 108
};

class Actor :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    float GetBoundRadius() const;  // callee at 0x685900
    float GetFlightRadius() const;  // callee at 0x685930
    float Function685970() const;  // callee at 0x685970
    float GetHeight() const;       // callee at 0x685a30
    bool  Function673b20() const;  // callee at 0x673b20
    bool  FightsInWater() const;  // callee at 0x673b60
    bool  Function673b40() const;  // callee at 0x673b40

    // The part of the state word that says how the actor flies.
    std::uint32_t GetFlyState() const { return (actorState1 >> 18) & 7; }

    std::uint8_t      unk030[0x98];      // 030
    std::uint32_t     actorState1;       // 0C8
    std::uint8_t      unk0CC[0x94];      // 0CC
    CombatController* combatController;  // 160
    std::uint8_t      unk168[0x90];      // 168
    TESRace*          race;              // 1F8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData();  // 00
};

class TESActorBase;
class TESKey;

// What decides which locks an actor can open: the base of the actor and its keys.
struct ActorLockData
{
    TESActorBase* pActorBase;       // 00
    TESKey*       pKey1;            // 08
    TESKey*       pKey2;            // 10
    TESKey**      pOtherKeysA;      // 18
    std::uint8_t  uiOtherKeyCount;  // 20
};
static_assert(sizeof(ActorLockData) == 0x28, "ActorLockData size");

// The lock data of one actor.
class PathingLockData : public BSPathingLockData
{
public:
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    PathingLockData(ActorHandle a_actor, bool a_flag);  // callee at 0x4e2480
    ~PathingLockData() override;                        // 00

    ActorHandle   hActor;          // 10
    ActorLockData LockData;        // 18
    bool          bRespectMinUse;  // 40
};
static_assert(offsetof(PathingLockData, LockData) == 0x18, "PathingLockData::LockData offset");
static_assert(sizeof(PathingLockData) == 0x48, "PathingLockData size");

// The request a fighting actor makes: the plain request and the actor it is for.
class CombatPathingRequest : public PathingRequest
{
public:
    // Names the actor the request is for.
    void SetActor(ActorHandle a_actor) { actor = a_actor; }

    ActorHandle actor;  // 100
};
static_assert(offsetof(CombatPathingRequest, actor) == 0x100, "CombatPathingRequest::actor offset");

class CombatController
{
public:
    bool SetupPathingRequest(CombatPathingRequest* apRequest);  // callee at 0x563690
};

class Pathing
{
public:
    BSPathingLocation BuildFollowPath(Actor* a_actor);  // callee at 0x4d71a0
};

extern Pathing*    g_pathing31df208;           // data at 0x31df208
extern const float g_radiusScale1b5be14;       // data at 0x1b5be14
extern const float g_defaultRadius17ed6a8;     // data at 0x17ed6a8

// The base of the combat AI's objects.
class CombatObject : public NiRefObject
{
public:
    virtual unsigned GetObjectType() = 0;                    // 02
    virtual void     SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void     LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};

enum class STATE : std::int32_t
{
    kNone = 0,
    kStarted = 1,
    kStopped = 4,
    kUnreachable = 5
};

// The way of an actor in combat.
class CombatPath : public CombatObject
{
public:
    virtual CombatPathingRequest* GetRequest() = 0;     // 05
    virtual void                  Slot06() = 0;         // 06
    virtual void                  Slot07() = 0;         // 07
    virtual void                  Slot08() = 0;         // 08
    virtual bool                  Slot09() = 0;         // 09
    virtual void                  Slot0A() = 0;         // 0A
    virtual CombatPathingRequest* Slot0B() = 0;         // 0B
    virtual CombatPathingRequest* CreateRequest() = 0;  // 0C

    void Function8da190();  // compared: 0x8da190

    ActorHandle actorhandle;  // 10
    STATE       state;        // 14
};
static_assert(offsetof(CombatPath, state) == 0x14, "CombatPath::state offset");
