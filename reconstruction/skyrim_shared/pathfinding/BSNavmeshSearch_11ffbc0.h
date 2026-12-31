// Source exposure: mixed (the public sibling decompilation; the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included header).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; the lookup in the hash table follows the listing, since the sibling keeps its nodes in a tree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through the included Pathing_4d7ac0.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_a_f5_mbstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:241
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1236
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_o2.cpp:450 (declaration of NavmeshSearchTraversalData)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:487 (declarations of BSNavmeshSearch and INavmeshSearchFilterSet)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_6_f5_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:91 (declarations of the handles and the location)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_9_f4_mnipoint3ops.cpp:223 (declaration of IsGoalNode)
// Adapted bodies: from the first file, the constructor of AStarNode, DefaultConstructNodeHelper, NodeConnections::Add, GetVertex and GetTriangleCenter; from the second, AllocateNode and RemoveNode; from both, GetOrCreateAStarNode (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424fbb00.cpp:219 resembles DefaultConstructNodeHelper::Create (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424fbb00.cpp:297 resembles AStarSearch::GetOrCreateAStarNode (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411eeac0.cpp:83 resembles BSFastNavmeshTriHandle::operator= (found by the origin check; not opened for this file; CC0-1.0)
// BSNavmeshSearch, AStarSearch, INavmeshSearchFilterSet: EXE_RTTI STANDIN; partial views, other units keep views of their own
// BSFastNavmeshTriHandle, BSFastNavmeshEdgeHandle, BSFastNavmeshTriLocation, AStarNode, AStarNodeHeap, AStarQueue, NavmeshSearchTraversalData: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the node, the heap and the queue are templates there
// pNavMesh, usTriangle, Triangle, Location, iEdge, FromNodeCenter, ToNodeCenter, hFromTriAndEdge, hToTri, pFromTriangle, pToTriangle, fCostUpToFromNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StartNode, GoalNode, pFilters, fPreferredTriangleMultiplier, pStartAStarNode, CanCrossEdge, GetNodeConnections, IsGoalNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetOrCreateAStarNode, DefaultConstructNodeHelper, Create, rHeap, CREATE_ASTARNODE_RESULT, ASTAR_CREATED_NEW_NODE, ASTAR_MUST_SET_LINKDATA, ASTAR_OLD_COST_IS_BETTER: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fCost, fHeuristic, NodeData, ParentLink, iKey, pParentAStarNode, ppPrevNode, pNextNode, AllocateNode, RemoveNode, Buckets, NUM_BUCKETS, fMaxFitness, NodeHeap, AStarNodeMap, SearchQueue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTObjectArena::Reserve, BSTHashMapBase::GetAt, BSTHashMapBase::SetAt, BSTBTreePolicy::SetAtImpl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the members of AStarNodeHeap and NodeMap here are named after these
// savedGoalNode, currentNode, neighbors, shouldYield: CRASHLOGGER_PDB(59818@2026.10.24); from its BSNavmeshInfoSearch, the same search over other places
// NodeConnections: GUESS(low) STANDIN; a small array of three nodes, with the step that BSTSmallArray of the included header lacks
// NodeMap, Slot: GUESS(low) STANDIN; the hash map of the search, laid out as in the merged gamebryo/nimain/Owner4e8cf0.h
// BSNavmesh, BSNavmeshTriangle, BSNavmeshVertex, NiPoint3: declared in Pathing_4d7ac0.h, labelled there
// BSTSmallArrayHeapAllocator, BSTArrayBase, BSTArrayAllocatorFunctor, AddUninitialized: declared in bscore/BSScrapArray.h, labelled there
// GetNeighborTriangle_11dfcc0, HashKey_ce25f0, GetOffset, GetVertex, GetTriangleCenter, SetFromNode: GUESS(low)
// firstPage, lastPageLink, lastPage, freePages, addPosition, headPosition, size, key, value, next, capacity, freeCount, lastFree, sentinel, entries, unk00, unk18, unk40: GUESS(low)
// Storage, kNoRoom, kCapacityMask, data, Add, Helper, index, hash, entry, replaced, node, helper, oldCost, corners, center, and every parameter: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <new>

#include "Pathing_4d7ac0.h"

// A triangle of a loaded navmesh.
struct BSFastNavmeshTriHandle
{
    // Leaves the handle unset.
    BSFastNavmeshTriHandle() {}

    // Copies the navmesh and the triangle.
    BSFastNavmeshTriHandle(const BSFastNavmeshTriHandle& a_rhs) : pNavMesh(a_rhs.pNavMesh), usTriangle(a_rhs.usTriangle) {}

    // Assigns the navmesh and the triangle.
    BSFastNavmeshTriHandle& operator=(const BSFastNavmeshTriHandle& a_rhs)
    {
        pNavMesh = a_rhs.pNavMesh;
        usTriangle = a_rhs.usTriangle;
        return *this;
    }

    BSNavmesh*    pNavMesh;    // 00
    std::uint16_t usTriangle;  // 08
};
static_assert(sizeof(BSFastNavmeshTriHandle) == 0x10, "BSFastNavmeshTriHandle size");

// One of the three edges of a triangle.
struct BSFastNavmeshEdgeHandle
{
    BSFastNavmeshTriHandle Triangle;  // 00
    std::int32_t           iEdge;     // 10
};
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// A triangle and the point on it that the search measures from.
struct BSFastNavmeshTriLocation
{
    // Leaves the triangle unset, with the point at the origin.
    BSFastNavmeshTriLocation() {}

    // Takes a triangle and a point on it.
    BSFastNavmeshTriLocation(const BSFastNavmeshTriHandle& a_triangle, const NiPoint3& a_location) :
        Triangle(a_triangle),
        Location(a_location)
    {
    }

    BSFastNavmeshTriHandle Triangle;  // 00
    NiPoint3               Location;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// The vector from one point to another.
inline NiPoint3 GetOffset(const NiPoint3& a_from, const NiPoint3& a_to)
{
    return NiPoint3(a_to.x - a_from.x, a_to.y - a_from.y, a_to.z - a_from.z);
}

// The place of a corner.
inline const NiPoint3& GetVertex(BSNavmesh& a_navmesh, std::uint16_t a_vertex)
{
    return a_navmesh.vertices[a_vertex].location;
}

// The mean of the three corners of a triangle.
inline NiPoint3 GetTriangleCenter(BSNavmesh& a_navmesh, std::uint16_t a_triangle)
{
    const BSNavmeshTriangle& corners = a_navmesh.triangles[a_triangle];
    NiPoint3 center = GetVertex(a_navmesh, corners.vertices[0]);
    center += GetVertex(a_navmesh, corners.vertices[1]);
    center += GetVertex(a_navmesh, corners.vertices[2]);
    center *= 0.333333f;  // one third, to the digits the game has
    return center;
}

// Gives the triangle on the other side of an edge and tells whether there is one.
bool GetNeighborTriangle_11dfcc0(const BSFastNavmeshEdgeHandle& a_edge, BSFastNavmeshTriHandle& a_triangle);  // callee at 0x11dfcc0, declared only

void HashKey_ce25f0(std::uint32_t& a_hash, std::uint64_t a_key);  // callee at 0xce25f0, declared only

// A triangle that the search has reached.
struct AStarNode
{
    // Starts without a cost, a parent or a place in the queue.
    AStarNode() :
        fCost(0.0f),
        fHeuristic(0.0f),
        iKey(0),
        pParentAStarNode(nullptr),
        ppPrevNode(nullptr),
        pNextNode(nullptr)
    {
    }

    float                    fCost;             // 00
    float                    fHeuristic;        // 04
    BSFastNavmeshTriLocation NodeData;          // 08
    BSFastNavmeshEdgeHandle  ParentLink;        // 28, the edge that leads here
    std::uint64_t            iKey;              // 40
    AStarNode*               pParentAStarNode;  // 48
    AStarNode**              ppPrevNode;        // 50, the pointer that leads to this node
    AStarNode*               pNextNode;         // 58
};
static_assert(sizeof(AStarNode) == 0x60, "AStarNode size");

// Owns the nodes, in pages that never move.
class AStarNodeHeap
{
public:
    // Builds an empty node in the next free place.
    AStarNode* AllocateNode() { return new (Reserve()) AStarNode; }

    void* Reserve();  // callee at 0x4ea810, declared only

    void*         firstPage;     // 00
    void**        lastPageLink;  // 08
    void*         lastPage;      // 10
    void*         freePages;     // 18
    AStarNode*    addPosition;   // 20
    AStarNode*    headPosition;  // 28
    std::uint32_t size;          // 30
};
static_assert(sizeof(AStarNodeHeap) == 0x38, "AStarNodeHeap size");

// Finds the node of a key: a hash table whose colliding entries are chained inside the table.
class NodeMap
{
public:
    // One slot of the table.
    struct Slot
    {
        std::uint64_t key;    // 00
        AStarNode*    value;  // 08
        Slot*         next;   // 10, null while the slot is free
    };

    // Hands out the node of a key; false when the key is not in the table.
    bool GetAt(std::uint64_t a_key, AStarNode*& a_value) const
    {
        std::uint32_t hash;
        HashKey_ce25f0(hash, a_key);
        if (entries) {
            Slot* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    // Stores the node of a key.
    bool SetAt(const std::uint64_t& a_key, AStarNode* const& a_value)
    {
        bool replaced;
        return SetAtImpl(a_key, a_value, replaced);
    }

    bool SetAtImpl(const std::uint64_t& a_key, AStarNode* const& a_value, bool& a_replaced);  // callee at 0x4e8cf0, declared only

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Slot*         sentinel;   // 10
    std::uint64_t unk18;      // 18
    Slot*         entries;    // 20
};
static_assert(sizeof(NodeMap) == 0x28, "NodeMap size");

// The nodes still to be visited, sorted by fitness within buckets.
class AStarQueue
{
public:
    static constexpr std::uint32_t NUM_BUCKETS = 20;

    // Unlinks a node; does nothing for one that is not waiting.
    void RemoveNode(AStarNode* a_node)
    {
        if (a_node->ppPrevNode) {
            *a_node->ppPrevNode = a_node->pNextNode;
        }
        if (a_node->pNextNode) {
            a_node->pNextNode->ppPrevNode = a_node->ppPrevNode;
        }
        a_node->ppPrevNode = nullptr;
        a_node->pNextNode = nullptr;
    }

    float      fMaxFitness;           // 00
    AStarNode* Buckets[NUM_BUCKETS];  // 08
};
static_assert(sizeof(AStarQueue) == 0xA8, "AStarQueue size");

// The nodes next to the one being visited: a small array with room for one node per edge.
class NodeConnections : public BSTSmallArrayHeapAllocator<3 * sizeof(AStarNode*)>, public BSTArrayBase
{
public:
    using Storage = BSTSmallArrayHeapAllocator<3 * sizeof(AStarNode*)>;

    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;
    static constexpr std::uint32_t kCapacityMask = 0x7FFFFFFF;

    // The nodes, inline or on the heap.
    AStarNode** data() { return static_cast<AStarNode**>(_capacity < 0 ? local : heap); }

    // Appends a node; returns its index, or kNoRoom when there is no room.
    std::uint32_t Add(AStarNode* const& a_node)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Storage>(this), _capacity & kCapacityMask, sizeof(a_node));
        if (index != kNoRoom) {
            data()[index] = a_node;
        }
        return index;
    }
};
static_assert(sizeof(NodeConnections) == 0x28, "NodeConnections size");

// What became of a triangle that was offered to the search.
enum CREATE_ASTARNODE_RESULT
{
    ASTAR_CREATED_NEW_NODE,   // it has a new node, whose place is not set yet
    ASTAR_MUST_SET_LINKDATA,  // its node was reached at a lower cost and left the queue
    ASTAR_OLD_COST_IS_BETTER  // its node was reached at no higher cost before
};

// The search over places joined by links. The image names it
// AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>.
class AStarSearch
{
public:
    virtual ~AStarSearch();  // 00
    virtual bool GetNodeConnections(const AStarNode* a_node, NodeConnections& a_connections) = 0;  // 01
    virtual bool IsGoalNode(const AStarNode* a_node) = 0;  // 02

    // Makes empty nodes for the search.
    struct DefaultConstructNodeHelper
    {
        explicit DefaultConstructNodeHelper(AStarNodeHeap& a_heap) : rHeap(a_heap) {}

        AStarNode* Create() const { return rHeap.AllocateNode(); }

        AStarNodeHeap& rHeap;
    };

    // Finds the node of a triangle by its number, or makes one. A known node that the new cost improves leaves the queue.
    template <class Helper>
    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(std::uint32_t a_id, float a_cost, const Helper& a_helper, AStarNode*& a_node)
    {
        const std::uint64_t key = a_id;  // the table has wider keys than the number of a triangle
        if (AStarNodeMap.GetAt(key, a_node)) {
            const float oldCost = a_node->fCost;
            if (oldCost <= a_cost) {
                return ASTAR_OLD_COST_IS_BETTER;
            }
            SearchQueue.RemoveNode(a_node);
            a_node->fCost = a_cost;
            return ASTAR_MUST_SET_LINKDATA;
        }

        AStarNode* const node = a_helper.Create();
        a_node = node;
        a_node->iKey = a_id;
        a_node->fCost = a_cost;
        AStarNodeMap.SetAt(key, node);
        return ASTAR_CREATED_NEW_NODE;
    }

    // The same with an empty node for a new triangle.
    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(std::uint32_t a_id, float a_cost, AStarNode*& a_node)
    {
        const DefaultConstructNodeHelper helper(NodeHeap);
        return GetOrCreateAStarNode(a_id, a_cost, helper, a_node);
    }

    AStarNodeHeap   NodeHeap;         // 008
    std::uint64_t   unk40;            // 040
    NodeMap         AStarNodeMap;     // 048
    AStarQueue      SearchQueue;      // 070
    AStarNode*      savedGoalNode;    // 118
    AStarNode*      currentNode;      // 120
    AStarNode*      pStartAStarNode;  // 128
    NodeConnections neighbors;        // 130
    bool            shouldYield;      // 158
};
static_assert(offsetof(AStarSearch, AStarNodeMap) == 0x48, "AStarSearch::AStarNodeMap offset");
static_assert(offsetof(AStarSearch, SearchQueue) == 0x70, "AStarSearch::SearchQueue offset");
static_assert(sizeof(AStarSearch) == 0x160, "AStarSearch size");

// The step from one triangle to the next, as the filters of the search see it.
struct NavmeshSearchTraversalData
{
    // Starts at a node; the edge and the triangle behind it are filled in later.
    void SetFromNode(const AStarNode* a_node)
    {
        hFromTriAndEdge.Triangle = a_node->NodeData.Triangle;
        pFromTriangle = &hFromTriAndEdge.Triangle.pNavMesh->triangles[hFromTriAndEdge.Triangle.usTriangle];
        FromNodeCenter = a_node->NodeData.Location;
        fCostUpToFromNode = a_node->fCost;
    }

    NiPoint3                 FromNodeCenter;     // 00
    NiPoint3                 ToNodeCenter;       // 0C
    BSFastNavmeshEdgeHandle  hFromTriAndEdge;    // 18
    BSFastNavmeshTriHandle   hToTri;             // 30
    const BSNavmeshTriangle* pFromTriangle;      // 40
    const BSNavmeshTriangle* pToTriangle;        // 48
    float                    fCostUpToFromNode;  // 50
};
static_assert(offsetof(NavmeshSearchTraversalData, fCostUpToFromNode) == 0x50, "fCostUpToFromNode offset");

// Decides which edges a search may cross and what a step costs.
struct INavmeshSearchFilterSet
{
    virtual ~INavmeshSearchFilterSet();  // 00
    virtual bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) = 0;  // 01
};

// A search from triangle to triangle over loaded navmeshes.
class BSNavmeshSearch : public AStarSearch
{
public:
    ~BSNavmeshSearch() override;  // 00
    bool GetNodeConnections(const AStarNode* a_node, NodeConnections& a_connections) override;  // 01; compared: 0x11ffbc0
    bool IsGoalNode(const AStarNode* a_node) override;  // 02

    BSFastNavmeshTriLocation StartNode;                     // 160
    BSFastNavmeshTriLocation GoalNode;                      // 180
    INavmeshSearchFilterSet* pFilters;                      // 1A0
    float                    fPreferredTriangleMultiplier;  // 1A8
};
static_assert(offsetof(BSNavmeshSearch, pFilters) == 0x1A0, "pFilters offset");
static_assert(sizeof(BSNavmeshSearch) == 0x1B0, "BSNavmeshSearch size");
