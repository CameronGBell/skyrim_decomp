// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names are labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1068
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_7_o2.cpp:1071
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_e_o2.cpp:1125 (the arms of the result switch in AddNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_6_o2.cpp:150 (AStarSearch::AddStartNode)
// AStarNode, AStarNodeHeap, AStarNodeMap, AStarQueue, AStarSearch: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; the sibling templates without their arguments
// fCost, fHeuristic, NodeData, ParentLink, iKey, pParentAStarNode, ppPrevNode, pNextNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AllocateNode, RemoveNode, AddNode, AddStartNode, GetOrCreateAStarNode, NodeHeap, AStarNodeMap, SearchQueue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CREATE_ASTARNODE_RESULT, ASTAR_CREATED_NEW_NODE, ASTAR_MUST_SET_LINKDATA, ASTAR_OLD_COST_IS_BETTER, fMaxFitness, Buckets, NUM_BUCKETS: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// savedGoalNode, currentNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshInfoSearch, BSPrecomputedNavmeshInfoSearch: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views, only the AStarSearch base is modelled here
// BSNavmeshInfo, BSPathingDoor: EXE_RTTI; the image names them as arguments of the search
// NodeFactory_11c9810, Create, rHeap, rNodeData, DoorPointer_11c9810, pObject, startNode, HashKey_11c9810, Entry_11c9810, key, value, next, capacity, freeCount, lastFree, sentinel, entries, Reserve, GetAt, SetAt, SetAtImpl: GUESS(low)
// firstPage, lastPageLink, lastPage, freePages, addPosition, headPosition, size, unk00, unk18, unk40, a_data, a_key, a_value, a_previousValueFunctor, NoOpPreviousValueFunctor, a_node, a_cost, a_heuristic, a_hash, a_helper: GUESS(low)
// Adapted bodies: AStarNode::AStarNode, AllocateNode, RemoveNode, GetOrCreateAStarNode, AddNode and AddStartNode (with zero cost) from the cited Fallout 4 sibling sources (CC0-1.0); NodeFactory_11c9810 (which sets iKey during node creation, unlike the sibling helper) and GetAt/SetAt are original stand-ins.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class BSNavmeshInfo;
class BSPathingDoor;

void HashKey_11c9810(std::uint32_t& a_hash, std::uint64_t a_key);  // callee at 0xce25f0, declared only

// Partial stand-in for BSTSmartPointer<BSPathingDoor, BSTSmartPointerIntrusiveRefCount> (null-init only; refcount ops not needed here).
struct DoorPointer_11c9810
{
    DoorPointer_11c9810() : pObject(nullptr) {}

    BSPathingDoor* pObject;  // 00
};

// A navmesh reached by the search, and the door that leads to it.
struct AStarNode
{
    explicit AStarNode(const BSNavmeshInfo* const& a_data) :
        fCost(0.0f),
        fHeuristic(0.0f),
        NodeData(a_data),
        ParentLink(),
        iKey(0),
        pParentAStarNode(nullptr),
        ppPrevNode(nullptr),
        pNextNode(nullptr)
    {}

    float                fCost;             // 00
    float                fHeuristic;        // 04
    const BSNavmeshInfo* NodeData;          // 08
    DoorPointer_11c9810  ParentLink;        // 10
    std::uint64_t        iKey;              // 18
    AStarNode*   pParentAStarNode;  // 20
    AStarNode**  ppPrevNode;        // 28, the pointer that leads to this node
    AStarNode*   pNextNode;         // 30
};
static_assert(sizeof(AStarNode) == 0x38, "AStarNode size");

// Owns the nodes, in pages that never move.
class AStarNodeHeap
{
public:
    AStarNode* AllocateNode(const BSNavmeshInfo* a_data)
    {
        return new (Reserve()) AStarNode(a_data);
    }

    void* Reserve();  // callee at 0x11ca220, declared only

    void*              firstPage;     // 00
    void**             lastPageLink;  // 08
    void*              lastPage;      // 10
    void*              freePages;     // 18
    AStarNode* addPosition;   // 20
    AStarNode* headPosition;  // 28
    std::uint32_t      size;          // 30
};
static_assert(sizeof(AStarNodeHeap) == 0x38, "AStarNodeHeap size");

// Finds the node of a key: a hash table whose colliding entries are chained inside the table.
class AStarNodeMap
{
public:
    // Empty functor discarding any previous map value on insert, as in bscore/BSTHashMap_1200650.h.
struct NoOpPreviousValueFunctor
{
};

struct Entry_11c9810
    {
        std::uint64_t      key;    // 00
        AStarNode* value;  // 08
        Entry_11c9810*     next;   // 10, null while the entry is free
    };

    bool GetAt(std::uint64_t a_key, AStarNode*& a_value) const
    {
        std::uint32_t hash;
        HashKey_11c9810(hash, a_key);
        if (entries) {
            Entry_11c9810* entry = &entries[hash & (capacity - 1)];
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

    bool SetAt(const std::uint64_t& a_key, AStarNode* a_value)
    {
        NoOpPreviousValueFunctor previousValueFunctor;
        return SetAtImpl(a_key, a_value, previousValueFunctor);
    }

    bool SetAtImpl(const std::uint64_t& a_key, AStarNode* const& a_value, NoOpPreviousValueFunctor& a_previousValueFunctor);  // callee at 0x11c8f90, declared only

    std::uint32_t  unk00;      // 00
    std::uint32_t  capacity;   // 04
    std::uint32_t  freeCount;  // 08
    std::uint32_t  lastFree;   // 0C
    Entry_11c9810* sentinel;   // 10
    std::uint64_t  unk18;      // 18
    Entry_11c9810* entries;    // 20
};
static_assert(sizeof(AStarNodeMap) == 0x28, "AStarNodeMap size");

// The nodes still to be visited, sorted by fitness within buckets.
class AStarQueue
{
public:
    static constexpr std::uint32_t NUM_BUCKETS = 20;

    void AddNode(AStarNode* a_node);  // callee at 0x11c9610, declared only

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

    float              fMaxFitness;           // 00
    AStarNode* Buckets[NUM_BUCKETS];  // 08
};
static_assert(sizeof(AStarQueue) == 0xA8, "AStarQueue size");

// Makes the node of a key when the search does not know it yet.
struct NodeFactory_11c9810
{
    AStarNode* Create() const
    {
        AStarNode* node = rHeap.AllocateNode(rNodeData);
        node->iKey = iKey;
        return node;
    }

    AStarNodeHeap&      rHeap;
    std::uint64_t               iKey;
    const BSNavmeshInfo* const& rNodeData;
};

enum CREATE_ASTARNODE_RESULT
{
    ASTAR_CREATED_NEW_NODE,
    ASTAR_MUST_SET_LINKDATA,
    ASTAR_OLD_COST_IS_BETTER
};

// The part of the search that BSPrecomputedNavmeshInfoSearch inherits. The image names it
// AStarSearch<const BSNavmeshInfo*, BSTSmartPointer<BSPathingDoor, BSTSmartPointerIntrusiveRefCount>, 22>.
class AStarSearch
{
public:
    virtual ~AStarSearch();  // 00

    // Finds the node of a key, or makes one. A known node that the new cost improves leaves the queue.
    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(
        std::uint64_t a_key, float a_cost, const NodeFactory_11c9810& a_helper, AStarNode*& a_node)
    {
        if (AStarNodeMap.GetAt(a_key, a_node)) {
            if (a_cost >= a_node->fCost) {
                return ASTAR_OLD_COST_IS_BETTER;
            }
            SearchQueue.RemoveNode(a_node);
            a_node->fCost = a_cost;
            return ASTAR_MUST_SET_LINKDATA;
        }

        a_node = a_helper.Create();
        a_node->fCost = a_cost;
        AStarNodeMap.SetAt(a_key, a_node);
        return ASTAR_CREATED_NEW_NODE;
    }

    // Puts a new node in the queue. Returns null when the node is known at no higher cost.
    AStarNode* AddNode(std::uint64_t a_key, const BSNavmeshInfo* const& a_data, float a_cost, float a_heuristic)
    {
        const NodeFactory_11c9810 helper = { NodeHeap, a_key, a_data };
        AStarNode* node = nullptr;
        switch (GetOrCreateAStarNode(a_key, a_cost, helper, node)) {
        case ASTAR_CREATED_NEW_NODE:
            node->fHeuristic = a_heuristic;
            SearchQueue.AddNode(node);
            break;
        case ASTAR_MUST_SET_LINKDATA:
            break;
        case ASTAR_OLD_COST_IS_BETTER:
            node = nullptr;
            break;
        default:
            // NOTE: original appears to keep a separate defensive default arm repeating the null fallback,
            // matching the merged NavMeshSearchFitSphere_4eaa20.h AddNode switch and the cited
            // Fallout 4 sibling switch (f4blk_140770000_e_o2.cpp:1125).
            node = nullptr;
            break;
        }
        return node;
    }

    AStarNode* AddStartNode(std::uint64_t a_key, const BSNavmeshInfo* const& a_data, float a_heuristic);  // compared: 0x11c9810

    AStarNodeHeap NodeHeap;       // 008
    std::uint64_t         unk40;          // 040
    AStarNodeMap  AStarNodeMap;   // 048
    AStarQueue    SearchQueue;    // 070
    AStarNode*    savedGoalNode;  // 118
    AStarNode*    currentNode;    // 120
    AStarNode*    startNode;      // 128, guess: the first node the search was given
};
static_assert(offsetof(AStarSearch, AStarNodeMap) == 0x48, "AStarSearch::AStarNodeMap offset");
static_assert(offsetof(AStarSearch, SearchQueue) == 0x70, "AStarSearch::SearchQueue offset");
static_assert(offsetof(AStarSearch, startNode) == 0x128, "AStarSearch::startNode offset");

// Partial stand-in view of the intermediate search base (only the AStarSearch base is modelled here).
class BSNavmeshInfoSearch : public AStarSearch
{
};

// Partial stand-in view of the concrete precomputed navmesh info search (only the AStarSearch base is modelled here).
class BSPrecomputedNavmeshInfoSearch : public BSNavmeshInfoSearch
{
};
