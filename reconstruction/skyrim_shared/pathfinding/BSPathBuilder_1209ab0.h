// Source exposure: mixed (pinned image listing and RTTI; sibling sources; CrashLogger PDB; community declarations; the merged headers named below).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; declarations as in the merged BSPathing_11ba150.h and BSNavmeshSearchMaxCostFilters_4f0960.h; only AvoidNodesPointer is declared differently, with Release as a function of its own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSPathBuilder::RunNavMeshSearch, from src/f4staging/f4blk_142520000_7_f4.cpp:269 of the cited sibling (CC0-1.0); OwningSmallArray::~OwningSmallArray and PlainSmallArray::~PlainSmallArray, from the merged BSPathing_11ba150.h, which follow BSTArray::clear of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_7_f4.cpp:269
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:512 (the filters; their declarations were taken over from the merged unit of 0x11ba150, which cites this file; not opened; CC0-1.0)
// BSPathBuilder, BSNavmeshSearch, AStarSearch, BSNavmeshSearchFilters, INavmeshSearchFilterSet: STANDIN EXE_RTTI
// QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RunNavMeshSearch, IPathBuilderTracker, startNode, goalNode, standardFilters, navmeshSearch, success: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmesh, BSPathingCell: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSNavmeshInfo, BSPathingRequest, BSPathingSolution: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, BSPathingLocation::triangle, flags, clientData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSFastNavmeshTriHandle, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, mesh, BSFastNavmeshTriHandle::triangle, position, iEdgeIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AStarNode, AStarNodeHeap, AStarQueue, NodeHeap, AStarNodeMap, SearchQueue, fMaxFitness, Buckets, pStartAStarNode, BuildNodePath, StartNode, GoalNode, pFilters, fPreferredTriangleMultiplier: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CanCrossEdge, NavmeshSearchTraversalData, BSPathingAvoidNodeArray, BSPathingLockData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshSearchHighLevelSolutionFilter, rHighLevelSolution, BSNavmeshArrayLock, Navmeshes, LockMeshes, NavmeshSearchLedgeFilter, NavmeshSearchDistFromCenterFilter, rCenter, fSqrRadius, NavmeshSearchDoorFilter, spActorLockData, bCanOpenDoors, IgnoreLocks, NavmeshSearchBadNodeFilter, rBadNodes, fBadNodeCostMultiplier: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshSearchTriangleFlagFilter, FlagFilters, NavmeshSearchAvoidNodeFilter, spAvoidNodes, NavmeshSearchEdgeLengthFilter, fMaxEdgeLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HighLevelSolutionFilter, LedgeFilter, DistFromCenterFilter, DoorFilter, BadNodeFilter, TriangleFlagsFilter, AvoidNodeFilter, EdgeLengthFilter, BSNavmeshFlagCosts, uiFlag, fHasFlagCost, fDoesntHaveFlagCost, fChangedFlagCost, BSNavmeshFlagFilters, FlagCostsA, uiMustHaveFlags, uiCantHaveFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PostMessage0, PostMessage1, PostMessage2: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged IPathBuilderTracker units
// GetLog, spRequest, spSolution: GUESS(low); as in the merged BSPathBuilder units
// AvoidNodesPointer, Release, nodes, PlainSmallArray, OwningSmallArray, Free, Function11b6ec0, NodeTable, connections, State, Link, LinkCount, Node: GUESS(low)
// a_text, a_startLocation, a_goalLocation, a_badNodes, a_nodes, a_links, a_detailedPathInfos, a_start, a_goal, a_nodesOut, a_edgesOut, a_filters, a_request, a_navMeshes, a_triangleOut, a_meshOut, a_data, a_inOutCost, count, item: GUESS(low)
// g_searchRuns1ac3440, g_startTriangle1ac3458, g_goalTriangle1ac3478, g_searchSucceeded1ac3498, g_searchFailed1ac34c8, g_goalNotLoaded1ac34f8, g_startNotLoaded1ac3530: GUESS(low); texts of the game, never quoted here
// unk00, unk08, unk0C, unk10, unk14, unk18, unk20, unk28, unk2C, unk30, unk118, unk120, unk158: GUESS(low); named by offset
// NiPoint3, BSScrapArray, BSTSmartPointer, BSTArray, BSTSmallArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"

class BSNavmeshInfo;
class BSPathingAvoidNodeArray;
class BSPathingCell;
class BSPathingRequest;
class BSPathingSolution;
struct NavmeshSearchTraversalData;

extern const char g_searchRuns1ac3440[];       // rva: 0x1ac3440
extern const char g_startTriangle1ac3458[];    // rva: 0x1ac3458
extern const char g_goalTriangle1ac3478[];     // rva: 0x1ac3478
extern const char g_searchSucceeded1ac3498[];  // rva: 0x1ac3498
extern const char g_searchFailed1ac34c8[];     // rva: 0x1ac34c8
extern const char g_goalNotLoaded1ac34f8[];    // rva: 0x1ac34f8
extern const char g_startNotLoaded1ac3530[];   // rva: 0x1ac3530

// A shared navigation mesh. Partial view.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                 // 00
    virtual std::uint32_t QNavmeshID() const;  // 01
};

// What the mover knows about locks on its way. Partial view.
class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData();  // 00
};

// A place in the world and, once worked out, the navmesh triangle it lies on.
class BSPathingLocation
{
public:
    // Hands out the loaded navmesh, not counted, and the triangle; false when there is none.
    bool Function11b6ec0(BSNavmesh*& a_meshOut, std::uint16_t& a_triangleOut) const;  // callee at 0x11b6ec0

    NiPoint3                  location;          // 00
    std::uint32_t             unk0C;             // 0C
    BSNavmeshInfo*            navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>* navMeshInfoArray;  // 18
    BSPathingCell*            pathingCell;       // 20
    std::uint16_t             triangle;          // 28
    std::uint8_t              flags;             // 2A
    std::uint8_t              clientData;        // 2B
    std::uint32_t             unk2C;             // 2C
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

// Holds one reference to an array of nodes to avoid.
class AvoidNodesPointer
{
public:
    // Gives the reference back.
    ~AvoidNodesPointer() { Release(nodes); }

    // The last holder deletes the array.
    void Release(BSPathingAvoidNodeArray* a_nodes);  // callee at 0x4ee980

    BSPathingAvoidNodeArray* nodes;  // 00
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

// Has no members, as in the merged unit of 0x11ba150; it only stands for a rule.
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
// Partial view: the virtual functions after the destructor are left out.
template <class State, class Link, int LinkCount>
class AStarSearch
{
public:
    using Node = AStarNode<State, Link>;

    virtual ~AStarSearch();  // 00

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

// Writes down what the path search does. Partial view: the calls only.
class IPathBuilderTracker
{
public:
    void PostMessage0(const char* a_text, ...);  // callee at 0x1204450
    void PostMessage1(const char* a_text, ...);  // callee at 0x1204480
    void PostMessage2(const char* a_text, ...);  // callee at 0x12044c0
};

// Turns a coarse path into a path from triangle to triangle. Partial view.
class BSPathBuilder
{
public:
    virtual ~BSPathBuilder();  // 00

    // Looks for a way over the triangles between two locations; false when a mesh is not loaded or there is no way.
    bool RunNavMeshSearch(BSPathingLocation& a_startLocation, BSPathingLocation& a_goalLocation, const BSScrapArray<BSFastNavmeshEdgeHandle>& a_badNodes, BSScrapArray<BSFastNavmeshTriLocation>& a_nodes,
        BSScrapArray<BSFastNavmeshEdgeHandle>& a_links, const BSScrapArray<BSNavmeshInfo*>& a_detailedPathInfos);  // compared: 0x1209ab0

    // The tracker of the request, or the shared one that does nothing.
    IPathBuilderTracker* GetLog();  // callee at 0x120a5c0

    BSPathingRequest*  spRequest;   // 08
    BSPathingSolution* spSolution;  // 10
};
static_assert(offsetof(BSPathBuilder, spRequest) == 0x08, "BSPathBuilder::spRequest offset");
