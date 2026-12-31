// Source exposure: mixed (pinned image listing and RTTI, CrashLogger PDB, CommonLibSSE-NG, powerof3/CommonLibSSE, Fallout 4 sibling momusdigital/f4_decomp@ac7151ed, included headers and an earlier draft without source notes).
// Code origin: declarations adapted from the cited community and sibling sources, path search adapted from the Fallout 4 sibling and checked against the pinned listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSPathing::ComputeApproximatePathingDistance is credited in full to the cited Fallout 4 sibling because the earlier draft did not record its sources. PlainHeapArray, OwningSmallArray, AvoidNodesPointer and RemoveRange follow BSTArray::clear and BSTSmartPointer in bscore/BSScrapArray.h (CommonLibSSE-NG, MIT). BSPathingAvoidNodeArray::~BSPathingAvoidNodeArray follows Obj4ee980 in unmapped/support/Base502970_4ee980.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_d_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:334
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:499 (the members of BSNavmeshSearch and the filters; only declarations were used; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_d_f5.cpp:55 (the names in the triangle handles; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1023 (the names in AStarQueue; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_9_f4_mnipoint3ops.cpp:223 (the virtual functions of AStarSearch; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140837c90.cpp:173 resembles BSPathingAvoidNodeArray::~BSPathingAvoidNodeArray (read after drafting for comparison only; CC0-1.0)
// NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
// BSNavmesh, BSPathingCell: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, BSPathingLocation::triangle, flags, clientData, GetNavMeshAndTriangle: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest, start, goal, restrictions, searchParameters, actorAttributes, movementActorAvoidanceParameters, defaultParameters: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the virtual functions after the destructor are left out
// BSPathingStart, tangent, BSPathingGoal, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, BSPathingRestrictions, avoidNodeArray, BSPathingActorAttributes, radius, height, lockData, data, MovementActorAvoidanceParameters, actors, MovementActorAvoidanceParameters::flags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingAvoidNode, IMovementParameters: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingSearchParameters, preferredCostFactor, tangentSmoothingFactor, retryCount, BSPathingSearchParameters::flags: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// areaCenter, areaRadius: GUESS(low); as in unit BSPathingLocation.h
// BSPathing, BSNavmeshSearch, AStarSearch, BSNavmeshSearchFilters, INavmeshSearchFilterSet: STANDIN EXE_RTTI
// BSFastNavmeshTriHandle, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, mesh, BSFastNavmeshTriHandle::triangle, position, iEdgeIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AStarNode, AStarNodeHeap, AStarQueue, NodeHeap, AStarNodeMap, SearchQueue, fMaxFitness, Buckets, pStartAStarNode, GetNodeConnections, IsGoalNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StartNode, GoalNode, pFilters, fPreferredTriangleMultiplier: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CanCrossEdge, NavmeshSearchTraversalData, BSPathingAvoidNodeArray, BSPathingLockData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshSearchHighLevelSolutionFilter, rHighLevelSolution, BSNavmeshArrayLock, Navmeshes, LockMeshes, NavmeshSearchLedgeFilter, NavmeshSearchDistFromCenterFilter, rCenter, fSqrRadius, NavmeshSearchDoorFilter, spActorLockData, bCanOpenDoors, IgnoreLocks, NavmeshSearchBadNodeFilter, rBadNodes, fBadNodeCostMultiplier: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshSearchTriangleFlagFilter, FlagFilters, NavmeshSearchAvoidNodeFilter, spAvoidNodes, NavmeshSearchEdgeLengthFilter, fMaxEdgeLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HighLevelSolutionFilter, LedgeFilter, DistFromCenterFilter, DoorFilter, BadNodeFilter, TriangleFlagsFilter, AvoidNodeFilter, EdgeLengthFilter, BSNavmeshFlagCosts, uiFlag, fHasFlagCost, fDoesntHaveFlagCost, fChangedFlagCost, BSNavmeshFlagFilters, FlagCostsA, uiMustHaveFlags, uiCantHaveFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetPotentialNavMeshInfoForLocation, GetAllLoadedNavmeshes1, GetAllLoadedNavmeshes2, a_retNavMeshes, a_navMeshOut, a_cell, BSTScrapHashMap: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); as in Pathing.h
// BSPathingLocation::IsReachable: GUESS(low); as in skyrim/ai/combat/CombatPath.h
// PlainHeapArray, clear, PlainSmallArray, OwningSmallArray, Free, AvoidNodesPointer, Acquire, Release, NavmeshReadLock, Empty, RemoveRange: GUESS(low); helpers named here
// RemoveElements_ce0980: CRASHLOGGER_PDB(59818@2026.10.24); the name there is BSTArray::RemoveElements
// ComputeApproximatePathingDistance, GetEdgeVertices, BSNavmeshMath, LineSegmentToLine2DIntersection, BuildNodePath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling hands the results out through pointers
// Function11b7580: GUESS(low); named after its address
// kPathingMemContext, kNoTriangle, nodes, NodeTable, connections, State, Link, LinkCount, Node: GUESS(low)
// a_start, a_goal, a_avoidNodes, a_lengthOut, a_nodesOut, a_edgesOut, a_filters, a_request, a_navMeshes, a_badNodes, a_triangleOut, a_triangle, a_edge, a_startOut, a_endOut, a_nodes, a_segmentStart, a_segmentEnd, a_from, a_to, a_hitOut, a_size, a_data, a_inOutCost, a_node, a_count, a_elemSize, a_array, a_index, old, count, item: GUESS(low)
// unk00, unk08, unk0C, unk10, unk14, unk18, unk20, unk28, unk2C, unk30, unk34, unk4C, unk118, unk120, unk158: GUESS(low); named by offset
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock_ef20.h"
#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"
#include "unmapped/support/Segments_11facd0.h"

class BSNavmeshInfo;
class BSPathingAvoidNode;
class BSPathingCell;
class IMovementParameters;
struct NavmeshSearchTraversalData;

template <class Key, class T>
class BSTScrapHashMap;

// guess: the allocation context used for pathing
constexpr std::uint32_t kPathingMemContext = 0x4B;

// A shared navigation mesh. Partial view.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00

    // Hands out both ends of a triangle edge.
    bool GetEdgeVertices(std::uint16_t a_triangle, std::int32_t a_edge, NiPoint3& a_startOut, NiPoint3& a_endOut) const;  // callee at 0x11df7f0
};

// A place in the world and, once worked out, the navmesh triangle it lies on.
class BSPathingLocation
{
public:
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    // guess: tells whether the location is one a path can start or end at.
    bool Function11b7580() const;  // callee at 0x11b7580
    bool IsReachable() const;      // callee at 0x11b70b0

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
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// A triangle of a mesh.
struct BSFastNavmeshTriHandle
{
    BSNavmesh*    mesh;      // 00
    std::uint16_t triangle;  // 08
};
static_assert(sizeof(BSFastNavmeshTriHandle) == 0x10, "BSFastNavmeshTriHandle size");

// A triangle of a mesh and a point in it.
struct BSFastNavmeshTriLocation : BSFastNavmeshTriHandle
{
    NiPoint3 position;  // 10
};
static_assert(offsetof(BSFastNavmeshTriLocation, position) == 0x10, "BSFastNavmeshTriLocation::position offset");
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// One edge of a triangle.
struct BSFastNavmeshEdgeHandle : BSFastNavmeshTriHandle
{
    std::int32_t iEdgeIndex;  // 10
};
static_assert(offsetof(BSFastNavmeshEdgeHandle, iEdgeIndex) == 0x10, "BSFastNavmeshEdgeHandle::iEdgeIndex offset");
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// An engine array on the heap whose elements need no destructor of their own.
template <class T>
class PlainHeapArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~PlainHeapArray() { clear(); }

    // Gives the storage back.
    void clear()
    {
        if (_data) {
            Free();
            _size = 0;
        }
    }
};

// Places a search should stay away from, shared by the requests that use them.
class BSPathingAvoidNodeArray : public PlainHeapArray<BSPathingAvoidNode>, public BSIntrusiveRefCounted
{
public:
    // Empties the array before the array's own destructor runs.
    ~BSPathingAvoidNodeArray() { clear(); }
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");

// Holds one reference to an array of nodes to avoid.
class AvoidNodesPointer
{
public:
    // Takes a reference to an array; there may be none.
    explicit AvoidNodesPointer(BSPathingAvoidNodeArray* a_nodes) : nodes(a_nodes) { Acquire(a_nodes); }

    AvoidNodesPointer(const AvoidNodesPointer& a_rhs) : AvoidNodesPointer(a_rhs.nodes) {}

    // Gives the reference back.
    ~AvoidNodesPointer() { Release(nodes); }

    // Takes a reference on the new array before giving the old one back.
    AvoidNodesPointer& operator=(const AvoidNodesPointer& a_rhs)
    {
        BSPathingAvoidNodeArray* const old = nodes;
        if (old != a_rhs.nodes) {
            Acquire(a_rhs.nodes);
            nodes = a_rhs.nodes;
            Release(old);
        }
        return *this;
    }

private:
    // Counts one more holder of an array; there may be none.
    void Acquire(BSPathingAvoidNodeArray* a_nodes)
    {
        if (a_nodes) {
            a_nodes->IncRef();
        }
    }

    // The last holder deletes the array. The body stands in BSPathing_11ba150.cpp, whose function expands it; the image calls it at 0x4ee980 elsewhere.
    void Release(BSPathingAvoidNodeArray* a_nodes);  // callee at 0x4ee980

    BSPathingAvoidNodeArray* nodes;  // 00
};

// The locks an actor can open. Partial view.
class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData();  // 00
};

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
    AvoidNodesPointer avoidNodeArray;  // 00
    NiPoint3          areaCenter;      // 08
    float             areaRadius;      // 14
};
static_assert(sizeof(BSPathingRestrictions) == 0x18, "BSPathingRestrictions size");

// How the search weighs its choices.
struct BSPathingSearchParameters
{
    float         preferredCostFactor;     // 00
    float         tangentSmoothingFactor;  // 04
    std::uint16_t retryCount;              // 08
    std::uint16_t flags;                   // 0A
};
static_assert(sizeof(BSPathingSearchParameters) == 0xC, "BSPathingSearchParameters size");

// The size of the mover and the locks it can open.
struct BSPathingActorAttributes
{
    float                              radius;    // 00
    float                              height;    // 04
    BSTSmartPointer<BSPathingLockData> lockData;  // 08
    std::uint32_t                      data;      // 10
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

// The actors that a path keeps clear of.
struct MovementActorAvoidanceParameters
{
    BSTSmallArray<std::uint32_t, 1> actors;  // 00
    std::uint32_t                   flags;   // 18
};
static_assert(sizeof(MovementActorAvoidanceParameters) == 0x20, "MovementActorAvoidanceParameters size");

// What a path search is asked for. The class of BSPathingLocation.h keeps the places to avoid as a plain pointer; here they are counted.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    BSPathingRequest();           // callee at 0x11cb830
    virtual ~BSPathingRequest();  // 00

    BSPathingStart                       start;                             // 10
    BSPathingGoal                        goal;                              // 48
    BSPathingRestrictions                restrictions;                      // 98
    BSPathingSearchParameters            searchParameters;                  // B0
    BSPathingActorAttributes             actorAttributes;                   // C0
    MovementActorAvoidanceParameters     movementActorAvoidanceParameters;  // D8
    BSTSmartPointer<IMovementParameters> defaultParameters;                 // F8
};
static_assert(offsetof(BSPathingRequest, restrictions) == 0x98, "BSPathingRequest::restrictions offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// A small array that destroys its elements; the first N are stored inline.
template <class T, std::uint32_t N>
class OwningSmallArray : public BSTSmallArrayHeapAllocator<N * sizeof(T)>, public BSTArrayBase
{
public:
    // Destroys the elements in order, then gives the storage back.
    ~OwningSmallArray()
    {
        if (this->GetData()) {
            const std::uint32_t count = _size;
            const T*            item = static_cast<const T*>(this->GetData());
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Free();
            _size = 0;
        }
    }

    void Free();  // callee at 0xce2900
};

// A small array whose elements need no destructor of their own; the first N are stored inline.
template <class T, std::uint32_t N>
class PlainSmallArray : public BSTSmallArrayHeapAllocator<N * sizeof(T)>, public BSTArrayBase
{
public:
    // Gives the storage back; there is none when a heap array never got its block.
    ~PlainSmallArray()
    {
        if (this->_capacity < 0 || this->heap) {
            Free();
            _size = 0;
        }
    }

    void Free();  // callee at 0xce2900
};

// Decides which edges a navmesh search may cross and what that costs.
struct INavmeshSearchFilterSet
{
    virtual ~INavmeshSearchFilterSet();  // 00; callee at 0x11fede0
    virtual bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) = 0;  // 01
};

// Keeps meshes loaded while a search runs.
struct BSNavmeshArrayLock
{
    OwningSmallArray<BSTSmartPointer<BSNavmesh>, 32> Navmeshes;  // 00
};

struct NavmeshSearchHighLevelSolutionFilter
{
    const BSScrapArray<BSNavmeshInfo*>& rHighLevelSolution;  // 000
    BSNavmeshArrayLock                  LockMeshes;          // 008
};

// Has no members; it only stands for a rule.
struct NavmeshSearchLedgeFilter
{
};

struct NavmeshSearchDistFromCenterFilter
{
    const NiPoint3& rCenter;     // 00
    float           fSqrRadius;  // 08
};

struct NavmeshSearchDoorFilter
{
    BSTSmartPointer<BSPathingLockData> spActorLockData;  // 00
    bool                               bCanOpenDoors;    // 08
    bool                               IgnoreLocks;      // 09
};

struct NavmeshSearchBadNodeFilter
{
    const BSScrapArray<BSFastNavmeshEdgeHandle>& rBadNodes;               // 00
    float                                        fBadNodeCostMultiplier;  // 08
};

struct BSNavmeshFlagCosts
{
    std::uint32_t uiFlag;               // 00
    float         fHasFlagCost;         // 04
    float         fDoesntHaveFlagCost;  // 08
    float         fChangedFlagCost;     // 0C
};

struct BSNavmeshFlagFilters
{
    PlainSmallArray<BSNavmeshFlagCosts, 4> FlagCostsA;       // 00
    std::uint32_t                           uiMustHaveFlags;  // 50
    std::uint32_t                           uiCantHaveFlags;  // 54
};
static_assert(sizeof(BSNavmeshFlagFilters) == 0x58, "BSNavmeshFlagFilters size");

struct NavmeshSearchTriangleFlagFilter
{
    BSNavmeshFlagFilters FlagFilters;  // 00
};

struct NavmeshSearchAvoidNodeFilter
{
    AvoidNodesPointer spAvoidNodes;  // 00
};

struct NavmeshSearchEdgeLengthFilter
{
    float fMaxEdgeLength;  // 00
};

// The filters every search uses.
struct BSNavmeshSearchFilters : INavmeshSearchFilterSet
{
    BSNavmeshSearchFilters(const BSPathingRequest& a_request, const BSScrapArray<BSNavmeshInfo*>& a_navMeshes,
        const BSScrapArray<BSFastNavmeshEdgeHandle>& a_badNodes);  // callee at 0x11fee00

    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) override;  // 01; callee at 0x11ff100

    NavmeshSearchHighLevelSolutionFilter HighLevelSolutionFilter;  // 008
    NavmeshSearchLedgeFilter             LedgeFilter;              // 120
    NavmeshSearchDistFromCenterFilter    DistFromCenterFilter;     // 128
    NavmeshSearchDoorFilter              DoorFilter;               // 138
    NavmeshSearchBadNodeFilter           BadNodeFilter;            // 148
    NavmeshSearchTriangleFlagFilter      TriangleFlagsFilter;      // 158
    NavmeshSearchAvoidNodeFilter         AvoidNodeFilter;          // 1B0
    NavmeshSearchEdgeLengthFilter        EdgeLengthFilter;         // 1B8
};
static_assert(offsetof(BSNavmeshSearchFilters, TriangleFlagsFilter) == 0x158, "BSNavmeshSearchFilters::TriangleFlagsFilter offset");
static_assert(sizeof(BSNavmeshSearchFilters) == 0x1C0, "BSNavmeshSearchFilters size");

// A place that a search has reached. Declared only.
template <class State, class Link>
struct AStarNode;

// Owns the nodes of a search.
template <class State, class Link>
struct AStarNodeHeap
{
    void*         unk00;  // 00
    void*         unk08;  // 08
    void*         unk10;  // 10
    void*         unk18;  // 18
    void*         unk20;  // 20
    void*         unk28;  // 28
    std::uint32_t unk30;  // 30
};
static_assert(sizeof(AStarNodeHeap<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>) == 0x38, "AStarNodeHeap size");

// Finds the node of a place by its number.
struct NodeTable
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    void*         unk18;  // 18
    std::uint64_t unk20;  // 20
    void*         unk28;  // 28
};
static_assert(sizeof(NodeTable) == 0x30, "NodeTable size");

// The nodes still to be visited, in buckets.
template <class State, class Link>
struct AStarQueue
{
    float                   fMaxFitness;  // 00
    AStarNode<State, Link>* Buckets[20];  // 08
};
static_assert(sizeof(AStarQueue<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>) == 0xA8, "AStarQueue size");

// A search over places joined by links. LinkCount is the inline room for the nodes next to the current one.
template <class State, class Link, int LinkCount>
class AStarSearch
{
public:
    using Node = AStarNode<State, Link>;

    virtual ~AStarSearch();                                                                             // 00
    virtual bool GetNodeConnections(const Node* a_node, BSTSmallArray<Node*, LinkCount>& a_nodes) = 0;  // 01
    virtual bool IsGoalNode(const Node* a_node) = 0;                                                    // 02

    AStarNodeHeap<State, Link>      NodeHeap;         // 008
    NodeTable                       AStarNodeMap;     // 040
    AStarQueue<State, Link>         SearchQueue;      // 070
    Node*                           unk118;           // 118
    Node*                           unk120;           // 120
    Node*                           pStartAStarNode;  // 128
    BSTSmallArray<Node*, LinkCount> connections;      // 130
    bool                            unk158;           // 158
};
static_assert(sizeof(AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>) == 0x160, "AStarSearch size");

// The triangle search all navmesh searches build on.
class BSNavmeshSearch : public AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    BSNavmeshSearch();                                                                       // callee at 0x11ff670
    ~BSNavmeshSearch() override;                                                             // 00; callee at 0x11ff770
    bool GetNodeConnections(const Node* a_node, BSTSmallArray<Node*, 3>& a_nodes) override;  // 01
    bool IsGoalNode(const Node* a_node) override;                                            // 02

    // Finds the triangles from the start to the goal and the edges between them; false when there is no way.
    bool BuildNodePath(const BSFastNavmeshTriLocation& a_start, const BSFastNavmeshTriLocation& a_goal, BSScrapArray<BSFastNavmeshTriLocation>& a_nodesOut,
        BSScrapArray<BSFastNavmeshEdgeHandle>& a_edgesOut, INavmeshSearchFilterSet& a_filters);  // callee at 0x11ff790

    BSFastNavmeshTriLocation StartNode;                     // 160
    BSFastNavmeshTriLocation GoalNode;                      // 180
    INavmeshSearchFilterSet* pFilters;                      // 1A0
    float                    fPreferredTriangleMultiplier;  // 1A8
};
static_assert(offsetof(BSNavmeshSearch, StartNode) == 0x160, "BSNavmeshSearch::StartNode offset");
static_assert(sizeof(BSNavmeshSearch) == 0x1B0, "BSNavmeshSearch size");

// Geometry the navmesh code shares. Partial view.
struct BSNavmeshMath
{
    // Gives the point where a line through two points crosses a segment; false when they do not meet.
    static bool LineSegmentToLine2DIntersection(const NiPoint3& a_segmentStart, const NiPoint3& a_segmentEnd, const NiPoint3& a_from, const NiPoint3& a_to,
        NiPoint3* a_hitOut);  // compared: 0x11fb1a0

    // Path distance queries always ask for the crossing point.
    static bool LineSegmentToLine2DIntersection(const NiPoint3& a_segmentStart, const NiPoint3& a_segmentEnd, const NiPoint3& a_from, const NiPoint3& a_to,
        NiPoint3& a_hitOut)
    {
        return LineSegmentToLine2DIntersection(a_segmentStart, a_segmentEnd, a_from, a_to, &a_hitOut);
    }
};

// Moves the elements behind a removed range down over it.
void RemoveElements_ce0980(void* a_size, void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce0980

// Forgets the elements and keeps the storage. BSScrapArray::clear would walk over them first, which these plain elements do not need.
template <class T>
inline void Empty(BSScrapArray<T>& a_array)
{
    static_assert(std::is_trivially_destructible<T>::value, "Empty skips element destruction");
    if (a_array.data()) {
        a_array._size = 0;
    }
}

// Destroys a run of elements and closes the gap; the storage stays.
template <class T>
inline void RemoveRange(BSScrapArray<T>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    if (a_count == a_array.size()) {
        a_array.clear(false);
    } else {
        T* item = &a_array[a_index];
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~T();
            ++item;
        }
        RemoveElements_ce0980(&a_array._size, a_array._data, a_index, a_index + a_count, a_array.size() - a_index - a_count, sizeof(T));
        a_array._size -= a_count;
    }
}

// Holds the read side of the navmesh lock for the length of a scope.
class NavmeshReadLock
{
public:
    // Waits for the lock.
    NavmeshReadLock() { g_lock33508f0.LockForRead(); }

    // Gives the lock back.
    ~NavmeshReadLock() { g_lock33508f0.UnlockForRead(); }
};

// The path search that is not tied to one game. Partial view.
class BSPathing
{
public:
    // Works out a path over the loaded navmeshes; gives its length and its nodes when asked to.
    bool ComputeApproximatePathingDistance(const BSPathingLocation& a_start, const BSPathingLocation& a_goal, BSPathingAvoidNodeArray* a_avoidNodes,
        float* a_lengthOut, BSScrapArray<BSFastNavmeshTriLocation>* a_nodesOut);  // compared: 0x11ba150

    virtual ~BSPathing();  // 00
    virtual BSTArray<BSNavmeshInfo*>* GetPotentialNavMeshInfoForLocation(BSPathingCell* a_cell) = 0;  // 01
    virtual bool GetAllLoadedNavmeshes1(BSTScrapHashMap<std::uint32_t, BSTSmartPointer<BSNavmesh>>& a_retNavMeshes) = 0;  // 02
    virtual bool GetAllLoadedNavmeshes2(BSScrapArray<BSNavmeshInfo*>& a_retNavMeshes) = 0;  // 03
};
