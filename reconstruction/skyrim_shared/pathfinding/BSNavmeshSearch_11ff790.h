// Source exposure: mixed (the public sibling decompilation; the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through the included Pathing_4d7ac0.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_a_f2.cpp:129
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1236
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_d_o2.cpp:1061
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_b_o2.cpp:996
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_e_o2.cpp:172 (only the names Search and GetPathToNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_9_f4_mnipoint3ops.cpp:222 (only the names of the virtual functions)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411eeac0.cpp:83 resembles BSFastNavmeshTriHandle::operator= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Adapted bodies: from the first file, BSFastNavmeshTriLocation::Key, BSFastNavmeshTriHandle::operator= (part of the assignment of a location there) and AddStartNode; from the second, the copy constructor of BSFastNavmeshTriHandle, the constructor of AStarNode, AllocateNode, Allocate, CopyConstructNodeHelper, RemoveNode and GetOrCreateAStarNode; from the second and third, AddNode; from the fourth, ClearSearchData (CC0-1.0)
// Adapted bodies: NodeMap::GetAt and NodeMap::SetAt follow BSTScatterTable::Find and SetAt of the merged bscore/BSTHashMap_3dad50.h; TakeFirst and Search follow PathSearch_11c8e70::TakeFirst and Run of the merged PathSearch_11c8e70.h and .cpp
// BSNavmeshSearch, AStarSearch, INavmeshSearchFilterSet, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle: EXE_RTTI STANDIN; other units keep views of their own
// BSFastNavmeshTriHandle, AStarNode, AStarNodeHeap, AStarQueue, CopyConstructNodeHelper: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with the functions this search uses
// BSFastNavmeshTriHandle::pNavMesh, BSFastNavmeshTriHandle::usTriangle, BSFastNavmeshTriLocation::Location, BSFastNavmeshTriLocation::Key, BSFastNavmeshEdgeHandle::iEdgeIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fCost, fHeuristic, NodeData, ParentLink, iKey, pParentAStarNode, ppPrevNode, pNextNode, AllocateNode, rHeap, rNodeData, Create, RemoveNode, AStarQueue::AddNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTObjectArena::Allocate, BSTObjectArena::Reserve: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of AStarNodeHeap here
// CREATE_ASTARNODE_RESULT, ASTAR_CREATED_NEW_NODE, ASTAR_MUST_SET_LINKDATA, ASTAR_OLD_COST_IS_BETTER: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetNodeConnections, IsGoalNode, ClearSearchData, GetOrCreateAStarNode, AStarSearch::AddNode, Search, GetPathToNode, NodeHeap, SearchQueue, pBestNodeSoFar, pLastSearchedNode, pStartAStarNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AStarSearch::AStarNodeMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a tree there, a hash table here
// BuildNodePath, StartNode, GoalNode, pFilters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshSearch::AddStartNode, BSNavmeshSearch::bIsRunningInTasklet, BSNavmeshSearch::fMaxFitness, BSNavmeshSearch::Buckets: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of the base class and of its queue here
// g_maxFitnessFactor20d41a0, NodeMap, GetAt, SetAt, TakeFirst, Step, kStepsPerSleep, kBucketCount, connections, unk040, unk1A8: GUESS(low)
// firstPage, lastPageLink, lastPage, freePages, addPosition, headPosition, size: GUESS(low)
// State, Link, LinkCount, Node, Helper, hash, entry, previous, helper, node, first, bucket, manager, threadID, steps, finished, last, reachedGoal, and every parameter: GUESS(low)
// HashKeyce25f0: GUESS(low); the function of that name in bscore/BSTHashMap_3dad50.h, here for a key that is a number
// From the included headers, labelled there: BSTScatterTable, KillTable, NoOpFunctor, SetAtImpl and NoOpPreviousValueFunctor in bscore/BSTHashMap_3dad50.h; BSTSmallArray and BSScrapArray in bscore/BSScrapArray.h; BSWin32TaskletManager_11c8e70, GetCurrentThreadId and Sleep in PathSearch_11c8e70.h; BSNavmesh and NiPoint3 in Pathing_4d7ac0.h
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "PathSearch_11c8e70.h"
#include "Pathing_4d7ac0.h"
#include "bscore/BSScrapArray.h"
#include "bscore/BSTHashMap_3dad50.h"

// How much larger the fitness range of the queue is than the straight way to the goal.
extern float g_maxFitnessFactor20d41a0;  // data at 0x20d41a0

// Hashes a key of eight bytes into the out word.
void HashKeyce25f0(std::uint32_t& a_out, std::uint64_t a_key);  // callee at 0xce25f0, declared only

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

// A triangle and the point on it that the search measures from.
struct BSFastNavmeshTriLocation : public BSFastNavmeshTriHandle
{
    // The number of the triangle: the navmesh in the high half, the triangle in the low half.
    std::uint32_t Key() const { return pNavMesh->QNavmeshID() << 16 | usTriangle; }

    NiPoint3 Location;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// One of the three edges of a triangle.
struct BSFastNavmeshEdgeHandle : public BSFastNavmeshTriHandle
{
    std::int32_t iEdgeIndex;  // 10
};
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// Decides which edges a search may cross and what a step costs. This search only keeps a pointer to it.
struct INavmeshSearchFilterSet;

// A place that a search has reached.
template <class State, class Link>
struct AStarNode
{
    // Starts at a place, without a cost, a parent or a place in the queue.
    explicit AStarNode(const State& a_data) :
        fCost(0.0f),
        fHeuristic(0.0f),
        NodeData(a_data),
        iKey(0),
        pParentAStarNode(nullptr),
        ppPrevNode(nullptr),
        pNextNode(nullptr)
    {
    }

    float         fCost;             // 00
    float         fHeuristic;        // 04
    State         NodeData;          // 08
    Link          ParentLink;        // 28, the edge that leads here
    std::uint64_t iKey;              // 40
    AStarNode*    pParentAStarNode;  // 48
    AStarNode**   ppPrevNode;        // 50, the pointer that leads to this node
    AStarNode*    pNextNode;         // 58
};
static_assert(sizeof(AStarNode<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>) == 0x60, "AStarNode size");

// Owns the nodes, in pages that never move.
template <class State, class Link>
class AStarNodeHeap
{
public:
    using Node = AStarNode<State, Link>;

    // Builds the node of a place.
    Node* AllocateNode(const State& a_data) { return Allocate(a_data); }

    // Builds a node in the next free room from a copy of its place.
    Node* Allocate(State a_data) { return new (Reserve()) Node(a_data); }

    void* Reserve();  // callee at 0x4ea810, declared only

    void*         firstPage;     // 00
    void**        lastPageLink;  // 08
    void*         lastPage;      // 10
    void*         freePages;     // 18
    Node*         addPosition;   // 20
    Node*         headPosition;  // 28
    std::uint32_t size;          // 30
};

// Makes nodes that start at a given place.
template <class State, class Link>
struct CopyConstructNodeHelper
{
    CopyConstructNodeHelper(AStarNodeHeap<State, Link>& a_heap, const State& a_data) : rHeap(a_heap), rNodeData(a_data) {}

    AStarNode<State, Link>* Create() const { return rHeap.AllocateNode(rNodeData); }

    AStarNodeHeap<State, Link>& rHeap;      // 00
    const State&                rNodeData;  // 08
};

// Finds the node of a place by its number.
template <class Node>
class NodeMap : public BSTScatterTable<std::uint64_t, Node*>
{
public:
    // Stores the node of a key.
    void SetAt(const std::uint64_t& a_key, Node* a_value)
    {
        NoOpPreviousValueFunctor previous;
        this->SetAtImpl(a_key, a_value, previous);  // callee at 0x4e8cf0
    }

    // Hands out the node of a key; false when the key is not in the table.
    bool GetAt(std::uint64_t a_key, Node*& a_value) const
    {
        std::uint32_t hash;
        HashKeyce25f0(hash, a_key);
        if (this->_entries) {
            const auto* entry = &this->_entries[hash & (this->_capacity - 1)];
            if (!entry->IsEmpty()) {
                do {
                    if (entry->first == a_key) {
                        a_value = entry->second;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != this->_sentinel);
            }
        }
        return false;
    }
};

// The nodes still to be visited, sorted by fitness within buckets.
template <class State, class Link>
class AStarQueue
{
public:
    using Node = AStarNode<State, Link>;

    static constexpr std::uint32_t kBucketCount = 20;

    void AddNode(Node* a_node);  // callee at 0x4e97f0, declared only

    // Unlinks a node; does nothing for one that is not waiting.
    void RemoveNode(Node* a_node)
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

    // Takes the first node out of the first bucket that has one; null when all are empty.
    Node* TakeFirst()
    {
        Node* first = nullptr;
        for (std::uint32_t i = 0; i < kBucketCount; ++i) {
            Node*& bucket = Buckets[i];
            if (bucket) {
                first = bucket;
                if (first->pNextNode) {
                    first->pNextNode->ppPrevNode = &bucket;
                    bucket = bucket->pNextNode;
                } else {
                    bucket = nullptr;
                }
                first->ppPrevNode = nullptr;
                first->pNextNode = nullptr;
                break;
            }
        }
        return first;
    }

    float fMaxFitness;            // 00
    Node* Buckets[kBucketCount];  // 08
};

// What became of a place that was offered to a search.
enum CREATE_ASTARNODE_RESULT
{
    ASTAR_CREATED_NEW_NODE,    // it has a new node
    ASTAR_MUST_SET_LINKDATA,   // its node was reached at a lower cost and left the queue
    ASTAR_OLD_COST_IS_BETTER,  // its node was reached at no higher cost before
};

// A search over places joined by links. LinkCount is the inline room for the nodes next to the current one.
template <class State, class Link, int LinkCount>
class AStarSearch
{
public:
    using Node = AStarNode<State, Link>;

    static constexpr std::uint32_t kStepsPerSleep = 50;

    virtual ~AStarSearch();                                                                             // 00
    virtual bool GetNodeConnections(const Node* a_node, BSTSmallArray<Node*, LinkCount>& a_nodes) = 0;  // 01
    virtual bool IsGoalNode(const Node* a_node) = 0;                                                    // 02

    // Forgets what an earlier search has found.
    void ClearSearchData()
    {
        AStarNodeMap.KillTable(NodeMap<Node>::NoOpFunctor, false);
        std::memset(SearchQueue.Buckets, 0, sizeof(SearchQueue.Buckets));
        pBestNodeSoFar = nullptr;
        pLastSearchedNode = nullptr;
        pStartAStarNode = nullptr;
    }

    // Finds the node of a place by its number, or has the helper make one. A known node that the new cost improves leaves the queue.
    template <class Helper>
    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(std::uint32_t a_id, float a_cost, const Helper& a_helper, Node*& a_node)
    {
        const std::uint64_t key = a_id;  // the table has wider keys than the number of a place
        if (AStarNodeMap.GetAt(key, a_node)) {
            if (a_cost >= a_node->fCost) {
                return ASTAR_OLD_COST_IS_BETTER;
            }
            SearchQueue.RemoveNode(a_node);
            a_node->fCost = a_cost;
            return ASTAR_MUST_SET_LINKDATA;
        }

        a_node = a_helper.Create();
        a_node->iKey = a_id;
        a_node->fCost = a_cost;
        AStarNodeMap.SetAt(key, a_node);
        return ASTAR_CREATED_NEW_NODE;
    }

    // Offers a place that is reached at a cost; a new one goes into the queue. Gives its node, or null when it was already
    // reached as cheaply.
    Node* AddNode(std::uint32_t a_id, const State& a_data, float a_cost, float a_heuristic)
    {
        const CopyConstructNodeHelper<State, Link> helper(NodeHeap, a_data);
        Node*                                      node = nullptr;
        switch (GetOrCreateAStarNode(a_id, a_cost, helper, node)) {
        case ASTAR_CREATED_NEW_NODE:
            node->fHeuristic = a_heuristic;
            SearchQueue.AddNode(node);
            return node;
        case ASTAR_MUST_SET_LINKDATA:
            return node;
        case ASTAR_OLD_COST_IS_BETTER:
            return nullptr;
        }
        return nullptr;
    }

    // Adds a place that the search starts from, at no cost; the first one is remembered.
    void AddStartNode(std::uint32_t a_id, const State& a_data, float a_heuristic)
    {
        Node* const node = AddNode(a_id, a_data, 0.0f, a_heuristic);
        if (!pStartAStarNode) {
            pStartAStarNode = node;
        }
    }

    // Visits nodes until the search ends; returns whether it reached the goal. A partial path to the best node is built
    // only on request.
    bool Search(BSScrapArray<State>& a_nodes, BSScrapArray<Link>& a_links, bool a_acceptPartial)
    {
        BSWin32TaskletManager_11c8e70* const manager = BSWin32TaskletManager_11c8e70::GetSingleton();
        const std::uint32_t                  threadID = GetCurrentThreadId();
        bIsRunningInTasklet = manager->IsMainThread(threadID);
        pLastSearchedNode = SearchQueue.TakeFirst();
        pBestNodeSoFar = pLastSearchedNode;

        std::uint32_t steps = 0;
        bool          finished;
        do {
            finished = Step();
            // other threads get to run now and then
            if (bIsRunningInTasklet) {
                ++steps;
                if (steps == kStepsPerSleep) {
                    steps = 0;
                    Sleep(1);
                }
            }
        } while (!finished);

        Node* last;
        bool  reachedGoal;
        if (pLastSearchedNode) {
            last = pLastSearchedNode;
            reachedGoal = true;
        } else if (a_acceptPartial) {
            last = pBestNodeSoFar;
            reachedGoal = false;
        } else {
            return false;
        }
        if (last) {
            GetPathToNode(last, a_nodes, a_links);
        }
        return reachedGoal;
    }

    bool Step();                                                                                       // callee at 0x4ea080, declared only
    void GetPathToNode(const Node* a_node, BSScrapArray<State>& a_nodes, BSScrapArray<Link>& a_links);  // callee at 0x4e8990, declared only

    AStarNodeHeap<State, Link>      NodeHeap;             // 008
    std::uint64_t                   unk040;               // 040
    NodeMap<Node>                   AStarNodeMap;         // 048
    AStarQueue<State, Link>         SearchQueue;          // 070
    Node*                           pBestNodeSoFar;       // 118
    Node*                           pLastSearchedNode;    // 120, the goal once the search has reached it
    Node*                           pStartAStarNode;      // 128
    BSTSmallArray<Node*, LinkCount> connections;          // 130
    bool                            bIsRunningInTasklet;  // 158
};
static_assert(sizeof(AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>) == 0x160, "AStarSearch size");

// A search from triangle to triangle over loaded navmeshes.
class BSNavmeshSearch : public AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    ~BSNavmeshSearch() override;                                                             // 00
    bool GetNodeConnections(const Node* a_node, BSTSmallArray<Node*, 3>& a_nodes) override;  // 01
    bool IsGoalNode(const Node* a_node) override;                                            // 02

    bool BuildNodePath(const BSFastNavmeshTriLocation& a_start, const BSFastNavmeshTriLocation& a_goal, BSScrapArray<BSFastNavmeshTriLocation>& a_nodes, BSScrapArray<BSFastNavmeshEdgeHandle>& a_links, INavmeshSearchFilterSet& a_filters);  // compared: 0x11ff790

    BSFastNavmeshTriLocation StartNode;  // 160
    BSFastNavmeshTriLocation GoalNode;   // 180
    INavmeshSearchFilterSet* pFilters;   // 1A0, only set while a search runs
    std::uint32_t            unk1A8;     // 1A8
};
static_assert(offsetof(BSNavmeshSearch, SearchQueue) == 0x70, "BSNavmeshSearch::SearchQueue offset");
static_assert(offsetof(BSNavmeshSearch, StartNode) == 0x160, "BSNavmeshSearch::StartNode offset");
static_assert(offsetof(BSNavmeshSearch, pFilters) == 0x1A0, "BSNavmeshSearch::pFilters offset");
static_assert(sizeof(BSNavmeshSearch) == 0x1B0, "BSNavmeshSearch size");
