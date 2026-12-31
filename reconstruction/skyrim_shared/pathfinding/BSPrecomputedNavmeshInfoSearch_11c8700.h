// Source exposure: mixed (the pinned image listing; the executable's run-time type information; sibling names and 2013 linker map names (sibling symbol map) through solved units; CrashLogger PDB names and layouts; community declarations through the included headers).
// Code origin: drafted from the pinned image listing; the walk itself follows the solved unit PathSearch_11c8e70.h, and the names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through the included BSPathingLocation.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: InfoSearchOpenQueue::TakeFirst and NavmeshInfoAStarSearch::Search follow TakeFirst and Run of the solved PathSearch_11c8e70.h and .cpp.
// BSPrecomputedNavmeshInfoSearch_11c8700, BSNavmeshInfoSearch_11c8700: EXE_RTTI STANDIN; the classes without the suffix, which other units declare with other members
// NavmeshInfoAStarSearch: EXE_RTTI STANDIN; the image's AStarSearch over navmesh infos and doors, under a name of its own because other units declare that template differently
// DoorLockDisposition (DOOR_LOCK_DISPOSITION there), NavmeshInfoPath (BSScrapNavmeshInfoPath there): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of the solved unit BSPathing_11c0530.h
// InfoSearchNodeHeap: STANDIN SYMBOLS(tesv-2013-map); AStarNodeHeap of the solved unit AStarNodeHeap_4e57f0.h; its members are labelled below
// neighbors, shouldYield, start, goal: CRASHLOGGER_PDB(59818@2026.10.24)
// Search, Step, BuildPath, bestNode, goalNode, IsGoal, FindNeighbors: GUESS(low); as in the solved unit PathSearch_11c8e70.h
// InfoSearchNeighbors, capacity, inlineNodes, heapNodes, size: GUESS(low); as NodeArray_11c8e70 of that unit
// InfoSearchNodeMap, SetNode, InfoSearchNodeStore, OpenResult, kNewNode, kReopenedNode, kNoBetterNode, OpenNode, AddOpenNode, AddStartNode, Unlink, nodes, known, a_heuristic, a_previous, a_infos, a_doors, a_last, a_acceptPartial, a_neighbors, AllocateNode, nodeHeap, nodesByInfo, openQueue, startNode: GUESS(low)
// EstimateCost, kCostPerUnit, kCostToOtherSpace, sameSpace, reverse, startMesh, goalMesh, doorLocks, lockData, a_cost, a_key, a_info, a_door, a_parent, a_node: GUESS(low)
// firstPage, lastLink, lastPage, freePages, writePos, readPos, count: GUESS(low)
// BSNavmeshInfo, BSPathingCell, BSPathingDoor, BSTSmartPointer, BSScrapArray, NiPoint3: declared in BSPathingLocation.h, labelled there
// BSTHashMap, HashKeyce25f0: declared in bscore/BSTHashMap_3dad50.h, labelled there
// BSWin32TaskletManager_11c8e70, GetCurrentThreadId, Sleep: declared in PathSearch_11c8e70.h, labelled there
// Pathfind, a_doorLocks, a_goal, a_goalMesh, a_lockData, a_path, a_reverse, a_start, a_startMesh, doors, navmeshInfos, InfoSearchNode, InfoSearchOpenQueue, AddNode: GUESS(low)
// Buckets, NUM_BUCKETS, NodeData, ParentLink, fCost, fHeuristic, fMaxFitness, iKey, pNextNode, pParentAStarNode, ppPrevNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <new>

#include "BSPathingLocation.h"
#include "PathSearch_11c8e70.h"
#include "bscore/BSTHashMap_3dad50.h"

// How a search treats locked doors.
enum DoorLockDisposition : std::int32_t;

// The meshes that a path crosses and the doors between them, in order.
struct NavmeshInfoPath
{
    BSScrapArray<const BSNavmeshInfo*>           navmeshInfos;  // 00
    BSScrapArray<BSTSmartPointer<BSPathingDoor>> doors;         // 20
};
static_assert(sizeof(NavmeshInfoPath) == 0x40, "NavmeshInfoPath size");

// A mesh that the search has reached.
struct InfoSearchNode
{
    explicit InfoSearchNode(const BSNavmeshInfo* a_info) :
        fCost(0.0f),
        fHeuristic(0.0f),
        NodeData(a_info),
        pParentAStarNode(nullptr),
        ppPrevNode(nullptr),
        pNextNode(nullptr)
    {
        iKey = a_info;
    }

    // Takes the node out of its bucket.
    void Unlink()
    {
        if (ppPrevNode) {
            *ppPrevNode = pNextNode;
        }
        if (pNextNode) {
            pNextNode->ppPrevNode = ppPrevNode;
        }
        ppPrevNode = nullptr;
        pNextNode = nullptr;
    }

    float                          fCost;             // 00
    float                          fHeuristic;        // 04
    const BSNavmeshInfo*           NodeData;          // 08
    BSTSmartPointer<BSPathingDoor> ParentLink;        // 10
    const BSNavmeshInfo*           iKey;              // 18
    InfoSearchNode*                pParentAStarNode;  // 20
    InfoSearchNode**               ppPrevNode;        // 28, the pointer that leads to this node
    InfoSearchNode*                pNextNode;         // 30
};
static_assert(sizeof(InfoSearchNode) == 0x38, "InfoSearchNode size");

// Hands out the nodes of a search from pages.
class InfoSearchNodeHeap
{
public:
    InfoSearchNode* AllocateNode();  // callee at 0x11ca220

    void*           firstPage;  // 00
    void**          lastLink;   // 08
    void*           lastPage;   // 10
    void*           freePages;  // 18
    InfoSearchNode* writePos;   // 20
    InfoSearchNode* readPos;    // 28
    std::uint32_t   count;      // 30
};
static_assert(sizeof(InfoSearchNodeHeap) == 0x38, "InfoSearchNodeHeap size");

// The nodes of a search by their mesh.
class InfoSearchNodeMap : public BSTHashMap<const BSNavmeshInfo*, InfoSearchNode*>
{
public:
    // Stores the node of a mesh.
    void SetNode(const BSNavmeshInfo* const& a_key, InfoSearchNode* a_node, NoOpPreviousValueFunctor& a_previous)
    {
        SetAtImpl(a_key, a_node, a_previous);
    }
};
static_assert(sizeof(InfoSearchNodeMap) == 0x30, "InfoSearchNodeMap size");

// Owns the nodes of a search and finds them by their mesh.
class InfoSearchNodeStore
{
public:
    // What came of the wish to open a node.
    enum OpenResult
    {
        kNewNode,
        kReopenedNode,
        kNoBetterNode
    };

    // Gives the node of a mesh that is reached at a cost. A known node leaves the queue when the new way is cheaper.
    OpenResult OpenNode(const BSNavmeshInfo* a_info, float a_cost, InfoSearchNode*& a_node)
    {
        const BSNavmeshInfo* const key = a_info;
        InfoSearchNodeMap&         known = nodesByInfo;
        const auto* const          entry = known.Find(a_info);
        if (entry) {
            a_node = entry->second;
            if (a_cost >= a_node->fCost) {
                return kNoBetterNode;
            }
            a_node->Unlink();
            a_node->fCost = a_cost;
            return kReopenedNode;
        }

        a_node = new (nodeHeap.AllocateNode()) InfoSearchNode(a_info);
        NoOpPreviousValueFunctor previous;
        known.SetNode(key, a_node, previous);
        return kNewNode;
    }

    InfoSearchNodeHeap nodeHeap;     // 00
    InfoSearchNodeMap  nodesByInfo;  // 38
};
static_assert(sizeof(InfoSearchNodeStore) == 0x68, "InfoSearchNodeStore size");

// The open nodes, sorted by fitness within buckets of equal width.
class InfoSearchOpenQueue
{
public:
    static constexpr std::uint32_t NUM_BUCKETS = 20;

    void AddNode(InfoSearchNode* a_node);  // callee at 0x11c9610

    // Takes the first node out of the first bucket that has one.
    InfoSearchNode* TakeFirst()
    {
        InfoSearchNode* first = nullptr;
        for (std::uint32_t i = 0; i < NUM_BUCKETS; ++i) {
            InfoSearchNode*& bucket = Buckets[i];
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

    float           fMaxFitness;           // 00
    InfoSearchNode* Buckets[NUM_BUCKETS];  // 08
};
static_assert(sizeof(InfoSearchOpenQueue) == 0xA8, "InfoSearchOpenQueue size");

// The nodes next to the current one. The first 22 of them need no heap block.
struct InfoSearchNeighbors
{
    std::int32_t capacity;  // 00; negative while the elements are inside
    union
    {
        InfoSearchNode*  inlineNodes[22];
        InfoSearchNode** heapNodes;
    };                   // 08
    std::uint32_t size;  // B8
};
static_assert(sizeof(InfoSearchNeighbors) == 0xC0, "InfoSearchNeighbors size");

// The search over navmesh infos and the doors between them.
class NavmeshInfoAStarSearch
{
public:
    virtual ~NavmeshInfoAStarSearch();                                                 // 00
    virtual void FindNeighbors(InfoSearchNode* a_node, InfoSearchNeighbors& a_neighbors);  // 01
    virtual bool IsGoal(InfoSearchNode* a_node);                                       // 02

    // Puts a mesh that is reached at no cost into the queue. Gives its node, or null when it was already reached as cheaply.
    InfoSearchNode* AddOpenNode(const BSNavmeshInfo* a_info, float a_heuristic)
    {
        InfoSearchNode* node;
        switch (nodes.OpenNode(a_info, 0.0f, node)) {
        case InfoSearchNodeStore::kNewNode:
            node->fHeuristic = a_heuristic;
            openQueue.AddNode(node);
            return node;
        case InfoSearchNodeStore::kReopenedNode:
            return node;
        case InfoSearchNodeStore::kNoBetterNode:
            return nullptr;
        }
        return nullptr;
    }

    // Adds a mesh that the search starts from; the first one is remembered.
    void AddStartNode(const BSNavmeshInfo* a_info, float a_heuristic)
    {
        InfoSearchNode* const node = AddOpenNode(a_info, a_heuristic);
        if (!startNode) {
            startNode = node;
        }
    }

    // Visits nodes until the search ends; returns whether it reached the goal. A partial path to the best node is built only on request.
    bool Search(NavmeshInfoPath& a_path, bool a_acceptPartial)
    {
        BSWin32TaskletManager_11c8e70* const manager = BSWin32TaskletManager_11c8e70::GetSingleton();
        const std::uint32_t                  threadID = GetCurrentThreadId();
        shouldYield = manager->IsMainThread(threadID);
        goalNode = openQueue.TakeFirst();
        bestNode = goalNode;

        std::uint32_t steps = 0;
        bool          finished;
        do {
            finished = Step();
            // the main thread lets other threads run now and then
            if (shouldYield) {
                ++steps;
                if (steps == 50) {
                    steps = 0;
                    Sleep(1);
                }
            }
        } while (!finished);

        InfoSearchNode* last;
        bool            reachedGoal;
        if (goalNode) {
            last = goalNode;
            reachedGoal = true;
        } else if (a_acceptPartial) {
            last = bestNode;
            reachedGoal = false;
        } else {
            return false;
        }
        if (last) {
            BuildPath(last, a_path.navmeshInfos, a_path.doors);
        }
        return reachedGoal;
    }

    bool Step();  // callee at 0x11c9c90
    void BuildPath(const InfoSearchNode* a_last, BSScrapArray<const BSNavmeshInfo*>& a_infos, BSScrapArray<BSTSmartPointer<BSPathingDoor>>& a_doors);  // callee at 0x11c8c10

    InfoSearchNodeStore nodes;        // 008
    InfoSearchOpenQueue openQueue;    // 070
    InfoSearchNode*     bestNode;     // 118
    InfoSearchNode*     goalNode;     // 120
    InfoSearchNode*     startNode;    // 128
    InfoSearchNeighbors neighbors;    // 130
    bool                shouldYield;  // 1F0
};
static_assert(offsetof(NavmeshInfoAStarSearch, openQueue) == 0x70, "openQueue offset");
static_assert(offsetof(NavmeshInfoAStarSearch, startNode) == 0x128, "startNode offset");
static_assert(sizeof(NavmeshInfoAStarSearch) == 0x1F8, "NavmeshInfoAStarSearch size");

// A search from one mesh to another.
class BSNavmeshInfoSearch_11c8700 : public NavmeshInfoAStarSearch
{
public:
    ~BSNavmeshInfoSearch_11c8700() override;  // 00

    // Guesses the cost from a mesh to the goal; only distances within one space can be measured.
    float EstimateCost() const
    {
        constexpr float kCostPerUnit = 0.1f;
        constexpr float kCostToOtherSpace = 1.0f;
        if (sameSpace) {
            return std::sqrt((goal - startMesh->approxLocation).SqrLength()) * kCostPerUnit;
        }
        return kCostToOtherSpace;
    }

    NiPoint3             start;      // 1F8
    const BSNavmeshInfo* startMesh;  // 208
    NiPoint3             goal;       // 210
    const BSNavmeshInfo* goalMesh;   // 220
    BSPathingLockData*   lockData;   // 228
    DoorLockDisposition  doorLocks;  // 230
    bool                 sameSpace;  // 234, whether start and goal lie in one space
    bool                 reverse;    // 235
};
static_assert(offsetof(BSNavmeshInfoSearch_11c8700, goalMesh) == 0x220, "goalMesh offset");
static_assert(sizeof(BSNavmeshInfoSearch_11c8700) == 0x238, "BSNavmeshInfoSearch_11c8700 size");

// Searches from mesh to mesh until it meets one that has precomputed paths.
class BSPrecomputedNavmeshInfoSearch_11c8700 : public BSNavmeshInfoSearch_11c8700
{
public:
    ~BSPrecomputedNavmeshInfoSearch_11c8700() override;  // 00

    bool Pathfind(BSPathingLockData* a_lockData, const NiPoint3& a_start, const BSNavmeshInfo* a_startMesh, const NiPoint3& a_goal, const BSNavmeshInfo* a_goalMesh, NavmeshInfoPath& a_path, DoorLockDisposition a_doorLocks, bool a_reverse);  // compared: 0x11c8700
};
