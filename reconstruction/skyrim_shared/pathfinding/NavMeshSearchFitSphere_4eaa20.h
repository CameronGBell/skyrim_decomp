// Source exposure: mixed (the pinned image listing; the executable's run-time type information; sibling sources, sibling symbol data, 2013 map names, CrashLogger PDB names and community declarations, also through the merged units named below).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names are labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_7_o2.cpp:1194 (AStarNode::AStarNode, AStarNodeHeap::AllocateNode, AStarSearch::GetOrCreateAStarNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_7_o2.cpp:1218 (AStarSearch::AddNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1211 (CopyConstructNodeHelper::Create)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1192 (AStarQueue::RemoveNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_6_o2.cpp:150 (AStarSearch::AddStartNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_6_o2.cpp:26 (the copy constructor of the triangle handle, and the key made from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_e_o2.cpp:1125 (the arms of the result switch in AddNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140786850.cpp:69 (BSFastNavmeshTriLocation::Tri, Triangle and GetPathToNode; by way of the merged AStarSearch_4eb4a0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_8_f4_mbsscraparray-bstarray.cpp:249 resembles BSTArray::~BSTArray (found by the origin check and read afterwards; the body here was written before that; CC0-1.0)
// Adapted bodies: AStarNode::AStarNode, AllocateNode, Create, RemoveNode, GetOrCreateAStarNode, AddNode, AddStartNode and the copy constructor of Tri from the cited sibling sources (CC0-1.0); AStarSearch::Run follows PathSearch_4e5530::Run and AStarQueue::TakeFirst follows PathSearch_4e5530::TakeFirst of the merged PathSearch_4e5530.h and PathSearch_4e5530.cpp
// NavMeshSearchFitSphere, AStarSearch, BSNavmesh, BSPathingLocation: EXE_RTTI STANDIN; partial views, other units keep views of their own
// BSFastNavmeshTriLocation: EXE_RTTI STANDIN; laid out as in the merged AStarSearch_4eb4a0.h, with the mesh pointer named as in BSPathingLocation_4eb2d0.h
// AStarNodeHeap, AStarQueue, AStarNode: STANDIN SYMBOLS(tesv-2013-map); laid out as in the merged Pathing_4d98d0.h
// Tri, Triangle, pNavMesh, usTriangle, Location, fCost, fHeuristic, NodeData, ParentLink, iKey, pParentAStarNode, ppPrevNode, pNextNode, GetPathToNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged AStarSearch_4eb4a0.h
// CopyConstructNodeHelper, Create, rHeap, rNodeData, AllocateNode, RemoveNode, GetOrCreateAStarNode, AddNode, AddStartNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CREATE_ASTARNODE_RESULT, ASTAR_CREATED_NEW_NODE, ASTAR_MUST_SET_LINKDATA, ASTAR_OLD_COST_IS_BETTER: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FindClosestLocationForSphere, SearchCenter, fSearchRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling has the function with the same arguments but the last, the same members and the same steps
// GetNodeConnections, IsGoalNode, fSphereRadius, pAvoidNodeArray, bAllowWaterTriangles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged NavMeshSearchFitSphere_4eb2d0.h
// BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared by name only
// keepMeshesAround: SYMBOLS(fo4-pdb); as in the merged NavMeshSearchFitSphere_4ea9e0.h
// QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, GetNavMeshAndTriangle: CRASHLOGGER_PDB(59818@2026.10.24)
// AStarNodePage, firstPage, lastLink, lastPage, freePages, writePos, readPos, count, kBucketCount, maxFitness, buckets: GUESS(low); as in the merged Pathing_4d98d0.h
// nodeHeap, nodeMap, searchQueue, bestNodeSoFar, lastSearchedNode, startNode, connectedNodes, isRunningInTasklet: GUESS(low); as in the merged Pathing_4d98d0.h
// Insert, TakeFirst, SetMaxFitness, Step, Run, State, Link, LinkCount, NodeCount, Node, NodeMap: GUESS(low)
// checkPlayerSight, GetNodeKey, Function11b70b0, Reserve, g_sightCheckSphereRadiusSetting, unk0C, unk2C, unk174: GUESS(low)
// BSTArray, BSTSmallArray, BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSScrapArray.h; BSTHashMap, NoOpPreviousValueFunctor: from bscore/BSTHashMap_1200650.h; Setting: from bsmain/SettingT.h; NiPoint3: from gamebryo/nimain/NiPoint3_8fcd50.h; BSWin32TaskletManager_4e5530, GetCurrentThreadId, Sleep: from PathSearch_4e5530.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSScrapArray.h"
#include "bscore/BSTHashMap_1200650.h"
#include "bsmain/SettingT.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim_shared/pathfinding/PathSearch_4e5530.h"

class BSNavmeshInfo;
class BSPathingAvoidNodeArray;
class BSPathingCell;

// Gives the elements and the storage back.
template <class T>
inline BSTArray<T>::~BSTArray()
{
    clear(true);
}

// A mesh of the places where actors can walk.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01
};

// A triangle of a navmesh and a point in it.
struct BSFastNavmeshTriLocation
{
    struct Tri
    {
        Tri(BSNavmesh* a_navMesh, std::uint16_t a_triangle) : pNavMesh(a_navMesh), usTriangle(a_triangle) {}
        Tri(const Tri& a_other) : pNavMesh(a_other.pNavMesh), usTriangle(a_other.usTriangle) {}

        BSNavmesh*    pNavMesh;    // 00
        std::uint16_t usTriangle;  // 08
    };

    BSFastNavmeshTriLocation(BSNavmesh* a_navMesh, std::uint16_t a_triangle, const NiPoint3& a_point) :
        Triangle(a_navMesh, a_triangle),
        Location(a_point)
    {
    }

    Tri      Triangle;  // 00
    NiPoint3 Location;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// A place for path finding.
class BSPathingLocation
{
public:
    BSPathingLocation(const BSFastNavmeshTriLocation& a_source);   // callee at 0x11b66b0
    ~BSPathingLocation();                                          // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    // guess: works out the navmesh and the triangle of the location when they are not known yet; false when there are none.
    bool Function11b70b0();  // callee at 0x11b70b0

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

// One node of a search.
template <class State, class Link>
class AStarNode
{
public:
    // Starts outside every list of open nodes.
    explicit AStarNode(const State& a_state) :
        fCost(0.0f),
        fHeuristic(0.0f),
        NodeData(a_state),
        iKey(0),
        pParentAStarNode(nullptr),
        ppPrevNode(nullptr),
        pNextNode(nullptr)
    {
    }

    float         fCost;             // 00
    float         fHeuristic;        // 04
    State         NodeData;          // 08
    Link          ParentLink;        // 28
    std::uint64_t iKey;              // 30
    AStarNode*    pParentAStarNode;  // 38
    AStarNode**   ppPrevNode;        // 40
    AStarNode*    pNextNode;         // 48
};
static_assert(sizeof(AStarNode<BSFastNavmeshTriLocation, void*>) == 0x50, "AStarNode size");

template <class State, class Link, int NodeCount>
struct AStarNodePage;

// Hands out the nodes of a search from pages of NodeCount nodes.
template <class State, class Link, int NodeCount>
class AStarNodeHeap
{
public:
    using Page = AStarNodePage<State, Link, NodeCount>;

    // Makes a node for a state.
    AStarNode<State, Link>* AllocateNode(State a_state) { return new (Reserve()) AStarNode<State, Link>(a_state); }

    // Gives room for one more node.
    void* Reserve();  // callee at 0x4ecd40

    Page*                   firstPage;  // 00
    Page**                  lastLink;   // 08
    Page*                   lastPage;   // 10
    Page*                   freePages;  // 18
    AStarNode<State, Link>* writePos;   // 20
    AStarNode<State, Link>* readPos;    // 28
    std::uint32_t           count;      // 30
};

// Makes the node of a state the search does not know yet.
template <class State, class Link>
struct CopyConstructNodeHelper
{
    CopyConstructNodeHelper(AStarNodeHeap<State, Link, 512>& a_heap, const State& a_state) : rHeap(a_heap), rNodeData(a_state) {}

    AStarNode<State, Link>* Create() const { return rHeap.AllocateNode(rNodeData); }

    AStarNodeHeap<State, Link, 512>& rHeap;      // 00
    const State&                     rNodeData;  // 08
};

// The nodes still to be visited, sorted into buckets by fitness.
template <class State, class Link>
class AStarQueue
{
public:
    using Node = AStarNode<State, Link>;

    static constexpr std::uint32_t kBucketCount = 20;

    // Sets the fitness from which on nodes go into the last bucket.
    void SetMaxFitness(float a_maxFitness) { maxFitness = a_maxFitness; }

    // Puts a node into its bucket.
    void Insert(Node* a_node);  // callee at 0x4ebfb0

    // Takes a node out of the list it is in, if any.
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

    // Takes the first node out of the first bucket that has one; null when no node is open.
    Node* TakeFirst()
    {
        Node* first = nullptr;
        for (std::uint32_t i = 0; i < kBucketCount; ++i) {
            Node*& bucket = buckets[i];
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

    float maxFitness;             // 00
    Node* buckets[kBucketCount];  // 08
};

// What became of a state that was offered to the search.
enum CREATE_ASTARNODE_RESULT
{
    ASTAR_CREATED_NEW_NODE,    // it has a new node, which is in no list yet
    ASTAR_MUST_SET_LINKDATA,   // its node was reached at a lower cost and left its list
    ASTAR_OLD_COST_IS_BETTER,  // its node was reached at no higher cost before
};

// An A* search over states joined by links. LinkCount is the inline room for the nodes next to the current one.
template <class State, class Link, int LinkCount>
class AStarSearch
{
public:
    using Node = AStarNode<State, Link>;
    using NodeMap = BSTHashMap<std::uint64_t, Node*>;

    virtual ~AStarSearch();                                                                       // 00
    virtual bool GetNodeConnections(const Node* a_node, BSTSmallArray<Node*, LinkCount>& a_nodes) = 0;  // 01
    virtual bool IsGoalNode(const Node* a_node) = 0;                                              // 02

    // Finds the node of a key, or has the helper make one.
    template <class Helper>
    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(std::uint64_t a_key, float a_cost, const Helper& a_helper, Node*& a_node)
    {
        typename NodeMap::Table& table = nodeMap.table;
        if (nodeMap.Find(a_key, a_node)) {
            const float oldCost = a_node->fCost;
            if (oldCost <= a_cost) {
                return ASTAR_OLD_COST_IS_BETTER;
            }
            searchQueue.RemoveNode(a_node);
            a_node->fCost = a_cost;
            return ASTAR_MUST_SET_LINKDATA;
        }
        a_node = a_helper.Create();
        a_node->iKey = a_key;
        a_node->fCost = a_cost;
        NoOpPreviousValueFunctor previousValue;
        table.SetAtImpl(a_key, a_node, previousValue);  // callee at 0x4eb7d0
        return ASTAR_CREATED_NEW_NODE;
    }

    // Opens a state; null when it was reached at no higher cost before.
    Node* AddNode(std::uint64_t a_key, const State& a_state, float a_cost, float a_heuristic)
    {
        Node* node = nullptr;
        switch (GetOrCreateAStarNode(a_key, a_cost, CopyConstructNodeHelper<State, Link>(nodeHeap, a_state), node)) {
        case ASTAR_CREATED_NEW_NODE:
            node->fHeuristic = a_heuristic;
            searchQueue.Insert(node);
            break;
        case ASTAR_MUST_SET_LINKDATA:
            break;
        case ASTAR_OLD_COST_IS_BETTER:
            node = nullptr;
            break;
        default:
            node = nullptr;
            break;
        }
        return node;
    }

    // Opens the state the search begins at.
    Node* AddStartNode(std::uint64_t a_key, const State& a_state, float a_heuristic)
    {
        Node* node = AddNode(a_key, a_state, 0.0f, a_heuristic);
        if (!startNode) {
            startNode = node;
        }
        return node;
    }

    // Expands the current node and takes the next one; true once the search is over.
    bool Step();  // callee at 0x4ec7e0

    // Lists the states and links that lead from the start of the search to a node.
    void GetPathToNode(const Node* a_finalNode, BSTArray<State>& a_path, BSTArray<Link>& a_links);  // callee at 0x4eb4a0

    // Visits nodes until the search ends. Tells whether it reached the goal; only then the path is stored.
    bool Run(BSTArray<State>& a_path, BSTArray<Link>& a_links)
    {
        BSWin32TaskletManager_4e5530* const manager = BSWin32TaskletManager_4e5530::GetSingleton();
        const std::uint32_t                 threadID = GetCurrentThreadId();
        isRunningInTasklet = manager->IsMainThread(threadID);
        lastSearchedNode = searchQueue.TakeFirst();
        bestNodeSoFar = lastSearchedNode;

        std::uint32_t steps = 0;
        bool          finished;
        do {
            finished = Step();
            // the search lets other threads run now and then
            if (isRunningInTasklet) {
                ++steps;
                if (steps == 50) {
                    steps = 0;
                    Sleep(1);
                }
            }
        } while (!finished);

        if (lastSearchedNode) {
            GetPathToNode(lastSearchedNode, a_path, a_links);
            return true;
        }
        return false;
    }

    AStarNodeHeap<State, Link, 512>  nodeHeap;            // 008
    NodeMap                          nodeMap;             // 040; the nodes by their key
    AStarQueue<State, Link>          searchQueue;         // 070
    Node*                            bestNodeSoFar;       // 118
    Node*                            lastSearchedNode;    // 120
    Node*                            startNode;           // 128
    BSTSmallArray<Node*, LinkCount>  connectedNodes;      // 130
    bool                             isRunningInTasklet;  // 158
};
static_assert(sizeof(AStarSearch<BSFastNavmeshTriLocation, void*, 3>) == 0x160, "AStarSearch size");

extern Setting g_sightCheckSphereRadiusSetting;  // rva: 0x20b32c8

// Searches the navmeshes around a point for a place where a sphere fits.
class NavMeshSearchFitSphere : public AStarSearch<BSFastNavmeshTriLocation, void*, 3>
{
public:
    ~NavMeshSearchFitSphere() override;                                                    // 00
    bool GetNodeConnections(const Node* a_node, BSTSmallArray<Node*, 3>& a_nodes) override;  // 01
    bool IsGoalNode(const Node* a_node) override;                                          // 02

    // Gives the number a triangle is known by in the search.
    static std::uint64_t GetNodeKey(const BSFastNavmeshTriLocation& a_location)
    {
        return (a_location.Triangle.pNavMesh->QNavmeshID() << 16) | static_cast<std::uint64_t>(a_location.Triangle.usTriangle);
    }

    // Searches from a location for the nearest place that fits and stores it; false when there is none.
    bool FindClosestLocationForSphere(BSPathingLocation& a_start, float a_searchRadius, float a_sphereRadius, BSPathingLocation& a_result,
        BSPathingAvoidNodeArray* a_avoidNodes, bool a_allowWater, bool a_checkPlayerSight);  // compared: 0x4eaa20

    NiPoint3                             SearchCenter;          // 160
    float                                fSearchRadius;         // 16C
    float                                fSphereRadius;         // 170
    std::uint32_t                        unk174;                // 174
    BSTArray<BSTSmartPointer<BSNavmesh>> keepMeshesAround;      // 178
    BSPathingAvoidNodeArray*             pAvoidNodeArray;       // 190
    bool                                 bAllowWaterTriangles;  // 198
    bool                                 checkPlayerSight;      // 199
};
static_assert(offsetof(NavMeshSearchFitSphere, SearchCenter) == 0x160, "NavMeshSearchFitSphere::SearchCenter offset");
static_assert(offsetof(NavMeshSearchFitSphere, keepMeshesAround) == 0x178, "NavMeshSearchFitSphere::keepMeshesAround offset");
static_assert(sizeof(NavMeshSearchFitSphere) == 0x1A0, "NavMeshSearchFitSphere size");
