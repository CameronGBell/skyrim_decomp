// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names and layout; the executable's run-time type information; the pinned image listing; the sources of the included shared header).
// Code origin: declarations from the pinned image listing and the cited sources; the bodies named under Adapted bodies come from the sibling; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSPathfindingTemporary's constructor and destructor and BSPathingGoal::SetLocation follow the first sibling file below (CC0-1.0); the NiPoint3 copy constructor and operator= have the component-wise bodies of the ones in BSPathingLocation.h; NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h. This file defines no NiPoint3 bodies.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:142 (BSPathfindingTemporary; BSPathingGoal::SetLocation stands there too)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_9_f4_mbsscraparray-bstarray.cpp:266 (the parameters and types of the request overload)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_f_f4.cpp:100 resembles BSPathingGoal::SetLocation (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_d_f4.cpp:32 resembles BSPathfindingTemporary::BSPathfindingTemporary (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140eb6810.cpp:274 resembles BSPathfindingTemporary::~BSPathfindingTemporary (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSIntrusiveRefCounted, BSTSmartPointer, BSTArray, BSTSmallArray, BSScrapArray: from bscore/BSScrapArray.h, labelled there
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// TESObjectREFR, GetBoundMin, GetBoundMax, GetScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the slots before the bounds are named by number
// BSNavmesh, BSPathingCell: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSNavmeshInfo, BSPathingAvoidNode, BSPathingLockData, MovementMessage: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, GetNavMeshAndTriangle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingStart, BSPathingGoal, tangent, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, BSPathingRestrictions, avoidNodeArray, BSPathingActorAttributes, radius, height, lockData, data, MovementActorAvoidanceParameters, actors: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest, start, goal, restrictions, searchParameters, actorAttributes, movementActorAvoidanceParameters, defaultParameters: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingNode, BSVirtualPathingNode, actionAtNode, BSPathingSolution, virtualPathingNodes, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, currentPathingNodes, incompletePath, requestGoalUnused: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingSearchParameters, preferredCostFactor, tangentSmoothingFactor, retryCount, GetType, CopyTo, Write, Read, CheckValid, PrintDebugText, a_dest, a_stream, a_debugText, IDebugText, IMovementParameters, GetAllLoadedNavmeshes2, a_retNavMeshes: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// PathingRequest, PathingRequestClosePoint, PathingRequestSafeStraightLine, BSPathfindingTemporary, NavMeshSearchSLPoint, BSPathing, Pathing: EXE_RTTI; the last two are partial views
// BSPathingStreamRead, BSPathingStreamWrite: EXE_RTTI; declared only
// FindSafeStraightLinePathPoint, FindClosePointViaNavMesh, Pathfind, FindPointOnPath, FindStraightLinePath, ResolveToClosestNavmeshAndTriangle, ExpiredNavmeshesAutoReadLock, Pathing::GetPathingCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFastNavmeshTriHandle, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, mesh, position: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); some in this project's spelling, as in the merged unit BSNavmeshSearch_4f1250.h
// closePoint, minRadius, maxRadius, flag138, flag139, flag13A: GUESS(low); as in the merged unit PathingRequestClosePoint_4f20a0.h
// kNoTriangle, SetLocation, a_newLocation, areaCenter, areaRadius: GUESS(low); as in BSPathingLocation.h
// a_location, a_cell, a_cellOut, a_navMeshOut, a_triangleOut, a_from, a_distance, a_flag, a_positionOut, a_pointOut, a_limit, a_request, a_solution, a_highLevelSolution, a_badNodes, a_debugPoints, a_ref, a_start, a_goal: GUESS(low)
// unk04, unk08, unk008, unk0C, unk2C, unk34, unk44, unk4C, unk140, SlotNN: GUESS(low); named by offset or slot number
// badNodes, currentRequest, goalLocation, highLevelSolution, iEdgeIndex, maxValidRadius, minValidRadius, rightUnitVector, testStartPoint: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class BSNavmeshInfo;
class BSPathingAvoidNode;
class BSPathingLockData;
class IDebugText;
class IMovementParameters;
class MovementMessage;
class BSPathingStreamRead;
class BSPathingStreamWrite;

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The part of the world a location belongs to. Partial view.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
};

// A navigation mesh. Partial view.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00
};

// A place in the world and, once worked out, the navmesh triangle it lies on.
class BSPathingLocation
{
public:
    // Triangle index of a location that is on no triangle.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    BSPathingLocation(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell);  // callee at 0x11b6810
    ~BSPathingLocation();                                                                         // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);                                 // callee at 0x11b6ae0

    // Hands out the loaded navmesh and the triangle; false when there is none.
    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_navMeshOut, std::uint16_t& a_triangleOut) const;  // callee at 0x11b6f20

    // Works out the navmesh and the triangle nearest to the location; false when there are none.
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
    void SetLocation(const BSPathingLocation& a_newLocation)
    {
        const std::uint8_t clientData = location.clientData;
        location = a_newLocation;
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
    BSTArray<BSPathingAvoidNode>* avoidNodeArray;  // 00
    NiPoint3                      areaCenter;      // 08
    float                         areaRadius;      // 14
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

// The size of the mover and a word of flags.
struct BSPathingActorAttributes
{
    float                              radius;    // 00
    float                              height;    // 04
    BSTSmartPointer<BSPathingLockData> lockData;  // 08
    std::uint32_t                      data;      // 10
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

struct MovementActorAvoidanceParameters
{
    BSTSmallArray<std::uint32_t, 1> actors;  // 00
    std::uint32_t                   flags;   // 18
};
static_assert(sizeof(MovementActorAvoidanceParameters) == 0x20, "MovementActorAvoidanceParameters size");

// What a path search is asked for.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();                           // 00
    virtual std::uint32_t GetType();                       // 01
    virtual void CopyTo(BSPathingRequest& a_dest) const;   // 02; callee at 0x11cbb10
    virtual void Write(BSPathingStreamWrite* a_stream);    // 03
    virtual void Read(BSPathingStreamRead* a_stream);      // 04
    virtual void CheckValid();                             // 05
    virtual void PrintDebugText(IDebugText* a_debugText);  // 06

    BSPathingStart                       start;                             // 010
    BSPathingGoal                        goal;                              // 048
    BSPathingRestrictions                restrictions;                      // 098
    BSPathingSearchParameters            searchParameters;                  // 0B0
    BSPathingActorAttributes             actorAttributes;                   // 0C0
    MovementActorAvoidanceParameters     movementActorAvoidanceParameters;  // 0D8
    BSTSmartPointer<IMovementParameters> defaultParameters;                 // 0F8
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(offsetof(BSPathingRequest, actorAttributes) == 0xC0, "BSPathingRequest::actorAttributes offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// The request of the game's own path search; it adds no members.
class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();            // callee at 0x4e3260
    ~PathingRequest() override;  // 00; callee at 0x4e3290
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A request for a path that ends near a given place.
class PathingRequestClosePoint : public PathingRequest
{
public:
    PathingRequestClosePoint();  // callee at 0x4f2240

    BSPathingLocation closePoint;  // 100
    float             minRadius;   // 130
    float             maxRadius;   // 134
    bool              flag138;     // 138
    bool              flag139;     // 139
    bool              flag13A;     // 13A
};
static_assert(offsetof(PathingRequestClosePoint, minRadius) == 0x130, "PathingRequestClosePoint::minRadius offset");
static_assert(sizeof(PathingRequestClosePoint) == 0x140, "PathingRequestClosePoint size");

// A request for a place from which a straight line to the goal is safe to walk.
class PathingRequestSafeStraightLine : public PathingRequestClosePoint
{
public:
    PathingRequestSafeStraightLine();  // callee at 0x4f92a0

    std::uint64_t unk140;  // 140; not used in this unit
};
static_assert(sizeof(PathingRequestSafeStraightLine) == 0x148, "PathingRequestSafeStraightLine size");

// One step of a path.
struct BSPathingNode
{
    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
    NiPoint3                         tangent;       // 38
    std::uint32_t                    unk44;         // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// One step of the coarse path, before the navmeshes on the way are loaded.
struct BSVirtualPathingNode
{
    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

// The path found for a request.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    BSPathingSolution();   // callee at 0x11d7270
    ~BSPathingSolution();  // callee at 0x11d7300

    // Follows the path from one of its nodes for a distance; false when the path is too short.
    bool FindPointOnPath(float a_from, float a_distance, bool a_flag, float& a_positionOut, NiPoint3& a_pointOut, float a_limit) const;  // callee at 0x11d8c20

    std::uint32_t                          unk04;                        // 04
    BSTSmallArray<BSVirtualPathingNode, 2> virtualPathingNodes;          // 08
    std::int32_t                           firstLoadedVirtualNodeIndex;  // 88
    std::int32_t                           lastLoadedVirtualNodeIndex;   // 8C
    BSTArray<BSPathingNode>                currentPathingNodes;          // 90
    bool                                   incompletePath;               // A8
    bool                                   requestGoalUnused;            // A9
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// An object on the stack that is handed out through counted pointers. It holds one reference to itself, so that none of
// them deletes it.
template <class T>
class BSPathfindingTemporary : public T
{
public:
    // Takes the reference to itself.
    BSPathfindingTemporary() { this->IncRef(); }

    // Gives that reference back without looking at the count.
    virtual ~BSPathfindingTemporary() { this->DecRef(); }
};

// Keeps meshes that are no longer needed from being freed meanwhile.
class ExpiredNavmeshesAutoReadLock
{
public:
    ExpiredNavmeshesAutoReadLock();   // callee at 0x11c1260
    ~ExpiredNavmeshesAutoReadLock();  // callee at 0x11c1290
};

// One triangle of a mesh.
struct BSFastNavmeshTriHandle
{
    BSNavmesh*    mesh;      // 00
    std::uint16_t triangle;  // 08
};

// A triangle and a point in it.
struct BSFastNavmeshTriLocation : public BSFastNavmeshTriHandle
{
    NiPoint3 position;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// One edge of a triangle.
struct BSFastNavmeshEdgeHandle : public BSFastNavmeshTriHandle
{
    std::int32_t iEdgeIndex;  // 10
};
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// Searches the triangles for a place from which a straight line to the goal is safe.
class NavMeshSearchSLPoint
{
public:
    NavMeshSearchSLPoint(const PathingRequestSafeStraightLine& a_request, const BSScrapArray<const BSNavmeshInfo*>& a_highLevelSolution,
        const BSScrapArray<BSFastNavmeshEdgeHandle>& a_badNodes);  // callee at 0x4f1170
    virtual ~NavMeshSearchSLPoint();                               // 00; callee at 0x4f1230

    bool FindStraightLinePath(const BSFastNavmeshTriLocation& a_start, const BSFastNavmeshTriLocation& a_goal);  // callee at 0x4f1250

    std::uint64_t                                unk008[0x35];     // 008
    NiPoint3                                     goalLocation;     // 1B0
    NiPoint3                                     rightUnitVector;  // 1BC
    NiPoint3                                     testStartPoint;   // 1C8
    const PathingRequestSafeStraightLine&        currentRequest;   // 1D8
    const BSScrapArray<BSFastNavmeshEdgeHandle>& badNodes;         // 1E0
    const BSScrapArray<const BSNavmeshInfo*>&    highLevelSolution; // 1E8
    float                                        minValidRadius;   // 1F0
    float                                        maxValidRadius;   // 1F4
};
static_assert(offsetof(NavMeshSearchSLPoint, goalLocation) == 0x1B0, "NavMeshSearchSLPoint::goalLocation offset");
static_assert(sizeof(NavMeshSearchSLPoint) == 0x1F8, "NavMeshSearchSLPoint size");

// Something placed in the world. Partial view.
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
    virtual NiPoint3 GetBoundMin() const;  // 73
    virtual NiPoint3 GetBoundMax() const;  // 74

    float GetScale() const;  // callee at 0x2e6f30

    std::uint32_t unk08[0x13];  // 08
    NiPoint3      position;     // 54
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");

// The part of the path search that does not know the game. Partial view.
class BSPathing
{
public:
    virtual ~BSPathing();                                                                       // 00
    virtual void Slot01();                                                                      // 01
    virtual void Slot02();                                                                      // 02
    virtual bool GetAllLoadedNavmeshes2(BSScrapArray<const BSNavmeshInfo*>& a_retNavMeshes) = 0;  // 03

    // Searches a path for a request and fills in the solution; false when there is none.
    bool Pathfind(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution);  // callee at 0x11b9480
};

// The game's path search. Partial view.
class Pathing : public BSPathing
{
public:
    bool GetPathingCell(const TESObjectREFR* a_ref, BSTSmartPointer<BSPathingCell>& a_cellOut);  // callee at 0x4dae30
    bool FindClosePointViaNavMesh(const BSTSmartPointer<PathingRequestClosePoint>& a_request, NiPoint3* a_pointOut);  // callee at 0x4d7ec0

    // Finds a point within the radii of the request from which a straight line to the goal is safe to walk.
    // The array for debugging is never filled; the one known caller passes null.
    bool FindSafeStraightLinePathPoint(const BSTSmartPointer<PathingRequestSafeStraightLine>& a_request, NiPoint3* a_pointOut, BSTArray<NiPoint3>* a_debugPoints);  // compared: 0x4d8200

    // Finds such a point about a distance away from the start, for a mover as wide as the start reference.
    bool FindSafeStraightLinePathPoint(TESObjectREFR* a_start, TESObjectREFR* a_goal, float a_distance, NiPoint3& a_pointOut);  // compared: 0x4d8700
};
