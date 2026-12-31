// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSIntrusiveRefCounted, BSTSmartPointer, BSScrapArray: from bscore/BSScrapArray.h, labelled there
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// BSNavmesh, BSPathingCell: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, GetNavMeshAndTriangle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingStart, tangent, BSPathingGoal, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, BSPathingSearchAreaRestrictions, center, radius, BSPathingRestrictions, avoidNodeArray, areaRestrictions, BSPathingActorAttributes, height, lockData, data, MovementActorAvoidanceParameters, actors, BSPathingRequest, start, goal, restrictions, actorAttributes, movementActorAvoidanceParameters, defaultParameters: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, AStarSearch, PathingRequest, PathingRequestOptimalLocation, BSNavmeshSearch, NavMeshSearchMaxCost: EXE_RTTI
// Pathing: STANDIN EXE_RTTI
// BSPathingCellManager, GetExteriorCellWidth, GetPathingCell, IsCloseTo, FindPotentialNavmeshesForLocation1, FindPotentialNavmeshesForLocation2, FindConnectedNavmeshesForLocation3, searchParameters, a_start, a_hintCell, a_cellOut, a_loc1, a_cell1, a_loc2, a_cell2, a_tolerance, a_location, a_radius, a_navMeshesOut, a_navMeshOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// mesh, position, iEdgeIndex, SearchOpenList, SearchNodePool, SearchVisitedNodes, State, Link, InlineCount, openList, nodePool, scratch, visitedNodes, selfLink, nodeCount, openCount, closedCount, sentinel, nodes, capacityAndLocal, heap, local, size: GUESS(low)
// Function11b70b0, Function11b6bf0, Function4f0530, Function4d8a20, g_instance31eccb8, kNoTriangle: GUESS(low)
// a_rhs, a_request, a_highLevelSolution, a_badNodes, a_startTriangle, a_goal, a_goalTriangle, a_triangleOut, a_point: GUESS(low)
// unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk4C, unk70, unk74, unk100, unk104, unk108, unk10C, unk118, unk120, unk128, unk158, unk160, unk170, unk178, unk180, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1CC: GUESS(low); named by offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class BSNavmeshInfo;

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A shared navigation mesh. Partial view.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00
};

// The part of the world a location belongs to. Partial view.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
};

// A place in the world and, once worked out, the navmesh triangle it lies on.
class BSPathingLocation
{
public:
    BSPathingLocation(const BSPathingLocation& a_rhs);  // callee at 0x11b6600
    ~BSPathingLocation();                               // callee at 0x11b6ab0

    // guess: moves the location to a point; the cell is looked up again and the triangle is forgotten.
    void Function11b6bf0(const NiPoint3& a_point);  // callee at 0x11b6bf0

    // guess: works out the navmesh and the triangle of the location when they are not known yet and keeps them; false when
    // there are none.
    bool Function11b70b0();  // callee at 0x11b70b0

    // Hands out the loaded navmesh and the triangle; false when there is none.
    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_navMeshOut, std::uint16_t& a_triangleOut) const;  // callee at 0x11b6f20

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
static_assert(offsetof(BSPathingLocation, pathingCell) == 0x20, "BSPathingLocation::pathingCell offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// A triangle of a mesh and a point in it.
struct BSFastNavmeshTriLocation
{
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    BSNavmesh*    mesh;      // 00
    std::uint16_t triangle;  // 08
    std::uint32_t unk0C;     // 0C
    NiPoint3      position;  // 10
};
static_assert(offsetof(BSFastNavmeshTriLocation, position) == 0x10, "BSFastNavmeshTriLocation::position offset");
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// One edge of a triangle.
struct BSFastNavmeshEdgeHandle
{
    BSNavmesh*    mesh;        // 00
    std::uint16_t triangle;    // 08
    std::uint32_t unk0C;       // 0C
    std::int32_t  iEdgeIndex;  // 10
    std::uint32_t unk14;       // 14
};
static_assert(offsetof(BSFastNavmeshEdgeHandle, iEdgeIndex) == 0x10, "BSFastNavmeshEdgeHandle::iEdgeIndex offset");
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// Where a path starts and the direction it starts in.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// Where a path aims and how close to get.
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

// A sphere the path search stays inside.
struct BSPathingSearchAreaRestrictions
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(BSPathingSearchAreaRestrictions) == 0x10, "BSPathingSearchAreaRestrictions size");

// The places and area bounds a path search must respect.
struct BSPathingRestrictions
{
    void*                           avoidNodeArray;    // 00
    BSPathingSearchAreaRestrictions areaRestrictions;  // 08
};
static_assert(sizeof(BSPathingRestrictions) == 0x18, "BSPathingRestrictions size");

// The size and lock capabilities of the actor asking for a path.
struct BSPathingActorAttributes
{
    float         radius;    // 00
    float         height;    // 04
    void*         lockData;  // 08
    std::uint32_t data;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

// Which actors to steer around while moving.
struct MovementActorAvoidanceParameters
{
    std::uint64_t actors[3];  // 00
    std::uint32_t flags;      // 18
    std::int32_t  unk1C;      // 1C
};
static_assert(sizeof(MovementActorAvoidanceParameters) == 0x20, "MovementActorAvoidanceParameters size");

// What a path is asked for. Partial view.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    BSPathingRequest();           // callee at 0x11cb830
    virtual ~BSPathingRequest();  // 00

    BSPathingStart                   start;                             // 010
    BSPathingGoal                    goal;                              // 048
    BSPathingRestrictions            restrictions;                      // 098
    std::uint64_t                    searchParameters[2];               // 0B0
    BSPathingActorAttributes         actorAttributes;                   // 0C0
    MovementActorAvoidanceParameters movementActorAvoidanceParameters;  // 0D8
    void*                            defaultParameters;                 // 0F8
};
static_assert(offsetof(BSPathingRequest, start) == 0x10, "BSPathingRequest::start offset");
static_assert(offsetof(BSPathingRequest, defaultParameters) == 0xF8, "BSPathingRequest::defaultParameters offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// A request for a path. Partial view.
class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();            // callee at 0x4e3260
    ~PathingRequest() override;  // 00; callee at 0x4e3290
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A path request that looks for the best location.
class PathingRequestOptimalLocation : public PathingRequest
{
public:
    PathingRequestOptimalLocation();  // callee at 0x4f8b70

    float unk100;  // 100
    float unk104;  // 104
    float unk108;  // 108
    float unk10C;  // 10C
};
static_assert(sizeof(PathingRequestOptimalLocation) == 0x110, "PathingRequestOptimalLocation size");

// The open list of states still to be visited.
struct SearchOpenList
{
    void*         unk00;     // 00
    void*         selfLink;  // 08
    void*         unk10;     // 10
    void*         unk18;     // 18
    void*         unk20;     // 20
    void*         unk28;     // 28
    std::uint32_t unk30;     // 30
};
static_assert(sizeof(SearchOpenList) == 0x38, "SearchOpenList size");

// The pool of search nodes.
struct SearchNodePool
{
    std::uint32_t unk00;        // 00
    std::uint32_t unk04;        // 04
    std::uint32_t unk08;        // 08
    std::uint32_t nodeCount;    // 0C
    std::uint32_t openCount;    // 10
    std::uint32_t closedCount;  // 14
    void*         sentinel;     // 18
    std::uint64_t unk20;        // 20
    void*         nodes;        // 28
};
static_assert(sizeof(SearchNodePool) == 0x30, "SearchNodePool size");

// An inline-buffered array of visited node pointers.
struct SearchVisitedNodes
{
    std::uint32_t capacityAndLocal;  // 00
    std::uint32_t unk04;             // 04
    union
    {
        void*        heap;
        std::uint8_t local[0x18];
    } data;                          // 08
    std::uint32_t size;              // 20
    std::uint32_t unk24;             // 24
};
static_assert(sizeof(SearchVisitedNodes) == 0x28, "SearchVisitedNodes size");

// An A* search over states joined by links. Partial view.
template <class State, class Link, int InlineCount>
class AStarSearch
{
public:
    virtual ~AStarSearch();  // 00

    SearchOpenList     openList;      // 008
    SearchNodePool     nodePool;      // 040
    float              unk70;         // 070
    std::uint32_t      unk74;         // 074
    void*              scratch[20];   // 078
    std::uint64_t      unk118;        // 118
    std::uint64_t      unk120;        // 120
    std::uint64_t      unk128;        // 128
    SearchVisitedNodes visitedNodes;  // 130
};
static_assert(sizeof(AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>) == 0x158, "AStarSearch size");

// The triangle search all navmesh searches build on. Partial view.
class BSNavmeshSearch : public AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    BSNavmeshSearch();            // callee at 0x11ff670
    ~BSNavmeshSearch() override;  // 00; callee at 0x11ff770

    bool          unk158;     // 158
    std::uint64_t unk160[2];  // 160
    std::uint64_t unk170;     // 170
    std::uint32_t unk178;     // 178
    std::uint64_t unk180[2];  // 180
    std::uint64_t unk190;     // 190
    std::uint32_t unk198;     // 198
    std::uint64_t unk1A0;     // 1A0
    float         unk1A8;     // 1A8
};
static_assert(offsetof(BSNavmeshSearch, unk158) == 0x158, "BSNavmeshSearch::unk158 offset");
static_assert(offsetof(BSNavmeshSearch, unk1A8) == 0x1A8, "BSNavmeshSearch::unk1A8 offset");
static_assert(sizeof(BSNavmeshSearch) == 0x1B0, "BSNavmeshSearch size");

// A navmesh search that gives up past a cost.
class NavMeshSearchMaxCost : public BSNavmeshSearch
{
public:
    NavMeshSearchMaxCost(const PathingRequest& a_request, const BSScrapArray<const BSNavmeshInfo*>& a_highLevelSolution,
        const BSScrapArray<BSFastNavmeshEdgeHandle>& a_badNodes);  // callee at 0x4f0140
    ~NavMeshSearchMaxCost() override;                              // 00; callee at 0x4f01c0

    // guess: searches outward from the start and gives the best point within reach.
    NiPoint3 Function4f0530(const BSPathingLocation& a_start, const BSFastNavmeshTriLocation& a_startTriangle,
        const BSPathingLocation& a_goal, const BSFastNavmeshTriLocation& a_goalTriangle, float a_radius);  // callee at 0x4f0530

    const PathingRequest*                         unk1B0;  // 1B0
    const BSScrapArray<BSFastNavmeshEdgeHandle>* unk1B8;  // 1B8
    const BSScrapArray<const BSNavmeshInfo*>*     unk1C0;  // 1C0
    std::uint32_t                                 unk1C8;  // 1C8
    bool                                          unk1CC;  // 1CC
};
static_assert(sizeof(NavMeshSearchMaxCost) == 0x1D0, "NavMeshSearchMaxCost size");

// Answers questions about pathing cells and their meshes. Partial view: the slots after the one used here are left out.
class BSPathingCellManager
{
public:
    virtual float GetExteriorCellWidth() const = 0;  // 00
    virtual bool GetPathingCell(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_hintCell, BSTSmartPointer<BSPathingCell>& a_cellOut) = 0;  // 01
    virtual bool IsCloseTo(const NiPoint3& a_loc1, const BSTSmartPointer<BSPathingCell>& a_cell1, const NiPoint3& a_loc2, const BSTSmartPointer<BSPathingCell>& a_cell2, float a_tolerance) = 0;  // 02
    virtual void FindPotentialNavmeshesForLocation1(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 03
    virtual void FindPotentialNavmeshesForLocation2(BSPathingLocation& a_location, float a_radius, BSTArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 04
    virtual void FindConnectedNavmeshesForLocation3(BSPathingLocation& a_location, float a_radius, BSScrapArray<const BSNavmeshInfo*>& a_navMeshesOut) = 0;  // 05
};

extern BSPathingCellManager* g_instance31eccb8;  // rva: 0x31eccb8

// The game's path search. Partial view.
class Pathing
{
public:
    // guess: gives the best location within a radius of the start, seen from the goal when that has a triangle; the start
    // itself when it is on no loaded navmesh.
    BSPathingLocation Function4d8a20(BSPathingLocation& a_start, BSPathingLocation& a_goal, float a_radius);  // compared: 0x4d8a20
};
