// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling game code).
// Code origin: MovementPlannerAgentWarp::BuildBackwardRequest is adapted from sibling code, named below, and checked against the pinned image listing; arrays, counted pointers and the memory manager are the merged ones of bscore/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MovementPlannerAgentWarp::BuildBackwardRequest, BSPathingGoal::SetLocation and BSPathingSolution::GetLastLoadedNode, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_d_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_d_f4.cpp:534
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_f_f4.cpp:100 (the name BSPathingGoal::SetLocation; its body is the same)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4_mbstarray-nipoint3copy-nipoint3.cpp:104 resembles BSPathingAvoidNodeArray::BSPathingAvoidNodeArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:581 resembles BSPathingAvoidNodeArray::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fe7e10.cpp:153 resembles BSPathingRequest::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MovementPlannerAgentWarp, MovementPlannerAgent, MovementAgent, IMovementPlannerAgent, IMovementState, ActorState, IMovementAvoidanceManager, BSPathingCell, BSPathingRequest, PathingRequest: EXE_RTTI STANDIN; partial views
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; only named
// TESObjectREFR, MagicTarget, ActorValueOwner, IPostAnimationChannelUpdateFunctor, IMovementInterface, IMovementSetWarp, IPipelineStageInterface, NiPoint3, NiPointer, BSTEventSink: from the included headers, labelled there
// BuildBackwardRequest, GetNClosestActorsWithinRangeOfPoint, DoGetPathingLocation, DoGetMovementHeight, AvoidanceData, MovementAvoidancePriority, ResolveToClosestNavmeshAndTriangle, HasNavMeshData, SetLocation, DoGetLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingAvoidNode, AVOID_NODE_TYPE, Point1, Point2, fRadius, fCost, eType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged skyrim/ai/combat/CombatBehaviorContextFlee_89f020.h writes the members without prefixes
// Location, MovementDirection, Priority, ActorID, ActorRadius, MovementSpeed, iPriority, iTieBreaker: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementState::GetRadius: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d0ee0.h
// lastFailureLocation, warpLocation, warpTimer, MovementPlannerAgentWarp::actor: GUESS(low); as in the merged MovementPlannerAgentWarp_7a9a10.h
// BSPathingLocation, BSPathingSolution, BSVirtualPathingNode, BSPathingStart, BSPathingGoal, BSPathingRestrictions, BSPathingSearchParameters, BSPathingActorAttributes, BSPathingLockData, IMovementParameters, MovementMessage, BSNavmeshInfo, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, actionAtNode, virtualPathingNodes, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, tangent, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, avoidNodeArray, areaCenter, areaRadius, preferredCostFactor, tangentSmoothingFactor, retryCount, radius, height, lockData, data, start, goal, restrictions, searchParameters, actorAttributes, defaultParameters, movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, DoGetMovementSpeed, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingAvoidNodeArray: GUESS(low); as in the merged skyrim/ai/combat/CombatPath_8d9320.h
// g_avoidanceManager324f0a8, Function673b00, Function673b20, Function11cbe20: GUESS(low); the number is an address
// ResolveNavmeshAndTriangle, GetLastLoadedNode, SetUnk4, SetUnk5, kUnk0, kUnk2, kUnk4, kUnk5, IncRefCount, DecRefCount, kMaxAvoidedActors, kAvoidanceRange: GUESS(low)
// a_outRequest, a_previousRequest, a_failedPath, a_location, a_point, a_range, a_actors, a_maxActors, a_radius, a_cost, a_type, a_value, a_lockData, a_rhs, a_size, result, endLocation, startLocation, actors, count, nodes, i, SlotNN, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer_194880.h"
#include "skyrim/ai/movement/IMovementSetWarp_7aa830.h"
#include "skyrim/ai/movement/IPipelineStageInterface.h"
#include "skyrim_shared/actors/ActorValueOwner_675110.h"
#include "skyrim_shared/actors/IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "skyrim_shared/refs/TESObjectREFR_2e6f30.h"

class BSNavmeshInfo;
class BSPathingLockData;
class BSTransformDeltaEvent;
class IMovementParameters;
class MovementMessage;
class bhkCharacterMoveFinishEvent;

// The part of the world a location belongs to.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
};

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation();                                           // callee at 0x11b65c0
    ~BSPathingLocation();                                          // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    bool HasNavMeshData() const;               // callee at 0x11b7080
    bool ResolveNavmeshAndTriangle();          // callee at 0x11b70b0
    bool ResolveToClosestNavmeshAndTriangle();  // callee at 0x11b7580

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>*      navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// One step of the coarse path.
struct BSVirtualPathingNode
{
    BSPathingLocation location;      // 00
    MovementMessage*  actionAtNode;  // 30; a counted pointer
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

// The path found for a request.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    // The last step of the coarse path whose navmesh is loaded; null when there is none.
    const BSVirtualPathingNode* GetLastLoadedNode() const
    {
        return lastLoadedVirtualNodeIndex >= 0 ? &virtualPathingNodes[lastLoadedVirtualNodeIndex] : nullptr;
    }

    std::uint32_t                          unk04;                        // 04
    BSTSmallArray<BSVirtualPathingNode, 2> virtualPathingNodes;          // 08
    std::int32_t                           firstLoadedVirtualNodeIndex;  // 88
    std::int32_t                           lastLoadedVirtualNodeIndex;   // 8C
    std::uint64_t                          unk90[4];                     // 90
};
static_assert(offsetof(BSPathingSolution, lastLoadedVirtualNodeIndex) == 0x8C, "BSPathingSolution::lastLoadedVirtualNodeIndex offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// A place that a path should keep away from.
class BSPathingAvoidNode
{
public:
    // What shape the place has.
    enum class AVOID_NODE_TYPE : std::uint32_t
    {
        kUnk2 = 2
    };

    // Makes a node around one point.
    BSPathingAvoidNode(const NiPoint3& a_point, float a_radius, float a_cost, AVOID_NODE_TYPE a_type) :
        Point1(a_point), Point2(0.0f, 0.0f, 0.0f), fRadius(a_radius), fCost(a_cost), eType(a_type)
    {
    }

    NiPoint3        Point1;   // 00
    NiPoint3        Point2;   // 0C
    float           fRadius;  // 18
    float           fCost;    // 1C
    AVOID_NODE_TYPE eType;    // 20
};
static_assert(sizeof(BSPathingAvoidNode) == 0x24, "BSPathingAvoidNode size");

// The places one request keeps away from. Several requests can share it.
class BSPathingAvoidNodeArray : public BSTArray<BSPathingAvoidNode>, public BSIntrusiveRefCounted
{
public:
    // Starts empty and without a holder; the counter class sets no start value of its own.
    BSPathingAvoidNodeArray() { _refCount = 0; }
    ~BSPathingAvoidNodeArray();  // callee at 0x46cf60

    // Counts one more holder.
    void IncRefCount() { IncRef(); }

    // Counts one holder less; the last one deletes the array.
    void DecRefCount()
    {
        if (DecRef() == 0) {
            delete this;
        }
    }

    // The array lives on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");

// Where a path begins and which way the mover faces there.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// Where a path should end.
struct BSPathingGoal
{
    // Takes over a location but keeps the client data that was there.
    void SetLocation(const BSPathingLocation& a_location)
    {
        const std::uint8_t clientData = location.clientData;
        location = a_location;
        location.clientData = clientData;
    }

    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// What a path has to keep away from and the area it has to stay in.
struct BSPathingRestrictions
{
    NiPointer<BSPathingAvoidNodeArray> avoidNodeArray;  // 00
    NiPoint3                           areaCenter;      // 08
    float                              areaRadius;      // 14
};
static_assert(sizeof(BSPathingRestrictions) == 0x18, "BSPathingRestrictions size");

// How the search weighs its steps, and a word of flags.
struct BSPathingSearchParameters
{
    static constexpr std::uint16_t kUnk0 = 1 << 0;

    float         preferredCostFactor;     // 00
    float         tangentSmoothingFactor;  // 04
    std::uint16_t retryCount;              // 08
    std::uint16_t flags;                   // 0A
};
static_assert(sizeof(BSPathingSearchParameters) == 0xC, "BSPathingSearchParameters size");

// The size of the mover and a word of flags.
struct BSPathingActorAttributes
{
    static constexpr std::uint32_t kUnk4 = 1 << 4;
    static constexpr std::uint32_t kUnk5 = 1 << 5;

    // Sets or clears a flag.
    void SetUnk4(bool a_value)
    {
        if (a_value) {
            data |= kUnk4;
        } else {
            data &= ~kUnk4;
        }
    }

    // Sets or clears the next one.
    void SetUnk5(bool a_value)
    {
        if (a_value) {
            data |= kUnk5;
        } else {
            data &= ~kUnk5;
        }
    }

    float                              radius;    // 00
    float                              height;    // 04
    BSTSmartPointer<BSPathingLockData> lockData;  // 08
    std::uint32_t                      data;      // 10
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

// What a path search is asked for. Partial view: the slots after the first are left out.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    // Requests live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Function11cbe20(const BSTSmartPointer<BSPathingLockData>& a_lockData);  // callee at 0x11cbe20

    BSPathingStart                       start;              // 10
    BSPathingGoal                        goal;               // 48
    BSPathingRestrictions                restrictions;       // 98
    BSPathingSearchParameters            searchParameters;   // B0
    BSPathingActorAttributes             actorAttributes;    // C0
    std::uint64_t                        unkD8[4];           // D8
    BSTSmartPointer<IMovementParameters> defaultParameters;  // F8
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(offsetof(BSPathingRequest, actorAttributes) == 0xC0, "BSPathingRequest::actorAttributes offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// The request of the game's own path search; it adds no members.
class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();  // callee at 0x4e3260
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// Which of two movers gives way.
struct MovementAvoidancePriority
{
    // The lowest priority.
    MovementAvoidancePriority() : iPriority(0xFFFFFFFF), iTieBreaker(0) {}

    std::uint32_t iPriority;    // 00
    std::uint32_t iTieBreaker;  // 04
};

// Knows where the actors are going. Partial view: the slots after 01 and its empty singleton base are left out.
class IMovementAvoidanceManager
{
public:
    struct AvoidanceData
    {
        AvoidanceData() = default;  // a function of its own in the image: 0x7aa7a0
        // Nothing to release. The image has this empty body on its own, at 0x7aa810.
        ~AvoidanceData() {}

        NiPoint3                  Location;           // 00
        NiPoint3                  MovementDirection;  // 0C
        MovementAvoidancePriority Priority;           // 18
        std::uint32_t             ActorID;            // 20
        float                     ActorRadius;        // 24
        float                     MovementSpeed;      // 28
    };
    static_assert(sizeof(AvoidanceData) == 0x2C, "AvoidanceData size");

    virtual ~IMovementAvoidanceManager();  // 00
    // Lists the actors within a distance of a point, up to a number of them, and returns how many there are.
    virtual std::uint32_t GetNClosestActorsWithinRangeOfPoint(const NiPoint3& a_point, float a_range, AvoidanceData* a_actors, std::uint32_t a_maxActors) const = 0;  // 01
};

extern IMovementAvoidanceManager* g_avoidanceManager324f0a8;  // rva: 0x324f0a8

// What moves: where it is and how it goes there. Partial view up to slot 0C.
struct IMovementState : public IMovementInterface
{
    virtual void  Slot01() const;                                          // 01
    virtual void  DoGetPathingLocation(BSPathingLocation& a_location) const; // 02
    virtual void  DoGetLocation(NiPoint3& a_location) const;               // 03
    virtual void  Slot04() const;                                          // 04
    virtual float DoGetMovementSpeed() const;                              // 05
    virtual void  Slot06() const;                                          // 06
    virtual void  Slot07() const;                                          // 07
    virtual void  Slot08() const;                                          // 08
    virtual float GetRadius() const;                                       // 09
    virtual void  Slot0A() const;                                          // 0A
    virtual void  Slot0B() const;                                          // 0B
    virtual float DoGetMovementHeight() const;                             // 0C
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: its own members and the slots it adds are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    bool Function673b00() const;  // callee at 0x673b00
    bool Function673b20() const;  // callee at 0x673b20
};

// Partial view: the slots after the destructor are left out.
class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();  // 00

    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IMovementPlannerAgent : public IPipelineStageInterface
{};

class MovementPlannerAgent : public MovementAgent, public IMovementPlannerAgent
{};

// Moves an actor that cannot find a path to a place where it can. Partial view: the slots it overrides and the members after the
// actor are left out.
class MovementPlannerAgentWarp :
    public MovementPlannerAgent,  // 00
    public IMovementSetWarp       // 20
{
public:
    // Asks for a path from where the failed one broke off, or else from its goal, back to the actor. False when there is no such place on a navmesh.
    bool BuildBackwardRequest(BSTSmartPointer<BSPathingRequest>& a_outRequest, const BSPathingRequest& a_previousRequest, BSTSmartPointer<BSPathingSolution> a_failedPath);  // compared: 0x7a9f20

    BSPathingLocation lastFailureLocation;  // 28
    BSPathingLocation warpLocation;         // 58
    float             warpTimer;            // 88
    Actor*            actor;                // 90
};
static_assert(offsetof(MovementPlannerAgentWarp, actor) == 0x90, "MovementPlannerAgentWarp::actor offset");
