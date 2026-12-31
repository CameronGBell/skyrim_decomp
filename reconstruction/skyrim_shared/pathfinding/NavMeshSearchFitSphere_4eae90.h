// Source exposure: mixed (the pinned image listing; the executable's run-time type information; sibling sources, sibling symbol data, 2013 map names, CrashLogger PDB names and community declarations, also through the merged units named below).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_9_f5_mbstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:142 (DefaultConstructNodeHelper, AStarNodeHeap::AllocateNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_9_f5_mbstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:234 (both forms of AStarSearch::GetOrCreateAStarNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1192 (AStarQueue::RemoveNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_5_f5_mbsintrusiverefcounted-bstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:312 (GetNodeConnections of the same class; also the constructor of the node, the key and the middle of a triangle)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_7_o2.cpp:1194 (AStarSearch::GetOrCreateAStarNode; by way of the merged NavMeshSearchFitSphere_4eaa20.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424fbb00.cpp:219 resembles DefaultConstructNodeHelper::Create (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424fbb00.cpp:297 resembles AStarSearch::GetOrCreateAStarNode (found by the origin check; not opened for this file; CC0-1.0)
// Adapted bodies: AStarNode::AStarNode, AllocateNode, DefaultConstructNodeHelper, RemoveNode and GetOrCreateAStarNode from the cited sibling sources (CC0-1.0), by way of the merged NavMeshSearchFitSphere_4eaa20.h
// NavMeshSearchFitSphere, AStarSearch, BSNavmesh: EXE_RTTI STANDIN; partial views, other units keep views of their own
// BSFastNavmeshTriLocation: EXE_RTTI STANDIN; laid out as in the merged AStarSearch_4eb4a0.h
// AStarNodeHeap, AStarQueue, AStarNode: STANDIN SYMBOLS(tesv-2013-map); laid out as in the merged NavMeshSearchFitSphere_4eaa20.h
// pNavMesh, usTriangle, Location, fCost, fHeuristic, NodeData, ParentLink, iKey, pParentAStarNode, ppPrevNode, pNextNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged AStarSearch_4eb4a0.h
// DefaultConstructNodeHelper, Create, rHeap, AllocateNode, RemoveNode, GetOrCreateAStarNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CREATE_ASTARNODE_RESULT, ASTAR_CREATED_NEW_NODE, ASTAR_MUST_SET_LINKDATA, ASTAR_OLD_COST_IS_BETTER: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetNodeConnections, SearchCenter, fSearchRadius, fSphereRadius, pAvoidNodeArray, bAllowWaterTriangles, apNode, GetMatchingTri: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared by name only
// keepMeshesAround: SYMBOLS(fo4-pdb); as in the merged NavMeshSearchFitSphere_4ea9e0.h
// QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh::vertices, BSNavmesh::triangles, BSNavmeshVertex, BSNavmeshVertex::location, BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged BSNavmesh_11e0480.h
// BSNavmeshTriangle::flags: GUESS(low); as in the merged BSNavmesh_11e0480.h
// AStarNodePage, firstPage, lastLink, lastPage, freePages, writePos, readPos, count, kBucketCount, maxFitness, buckets: GUESS(low); as in the merged NavMeshSearchFitSphere_4eaa20.h
// nodeHeap, nodeMap, searchQueue, bestNodeSoFar, lastSearchedNode, startNode, connectedNodes, isRunningInTasklet: GUESS(low); as in the merged NavMeshSearchFitSphere_4eaa20.h
// State, Link, LinkCount, NodeCount, Node, NodeMap, Connections: GUESS(low)
// GetCentroid, GetTriangleKey, GetCost, Set, IsInSearchRadius, operator==, checkPlayerSight, unk0C, unk174: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSTSmallArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; BSTHashMap, NoOpPreviousValueFunctor: from bscore/BSTHashMap_1200650.h; BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_739a40.h; NiPoint3: from gamebryo/nimain/NiPoint3_8fcd50.h; labelled there
// IsGoalNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Reserve: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTHashMap_1200650.h"
#include "bscore/BSTSmartPointer_739a40.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"

class BSPathingAvoidNodeArray;

// Two smart pointers are equal when they hold the same object.
template <class T>
inline bool operator==(const BSTSmartPointer<T>& a_left, const BSTSmartPointer<T>& a_right)
{
    return a_left._ptr == a_right._ptr;
}

// A corner of a mesh.
struct BSNavmeshVertex
{
    NiPoint3 location;  // 00
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "BSNavmeshVertex size");

// One triangle of a mesh.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06
    std::uint32_t flags;         // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// A mesh of the places where actors can walk.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Finds the triangle behind an edge, which may lie in another mesh; false when there is none.
    bool GetMatchingTri(std::uint16_t a_triangle, int a_edge, BSTSmartPointer<BSNavmesh>& a_mesh, std::uint16_t& a_matchingTriangle);  // callee at 0x11df950

    // The middle of a triangle.
    NiPoint3 GetCentroid(std::uint16_t a_triangle)
    {
        const BSNavmeshTriangle& triangle = triangles[a_triangle];
        const NiPoint3&          first = vertices[triangle.vertices[0]].location;
        const NiPoint3&          second = vertices[triangle.vertices[1]].location;
        const NiPoint3&          third = vertices[triangle.vertices[2]].location;
        const float              x = (first.x + second.x + third.x) * 0.333333f;
        const float              y = (first.y + second.y + third.y) * 0.333333f;
        const float              z = (first.z + second.z + third.z) * 0.333333f;
        return NiPoint3(x, y, z);
    }

    // One number for a triangle: the mesh number in the high half, the triangle number in the low half.
    std::uint32_t GetTriangleKey(std::uint16_t a_triangle) { return (QNavmeshID() << 16) | a_triangle; }

    BSTArray<BSNavmeshVertex, BSTArrayHeapAllocator>   vertices;   // 10
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator> triangles;  // 28
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");

// A triangle of a navmesh and a point in it.
struct BSFastNavmeshTriLocation
{
    // Starts at the origin; the mesh and the triangle are set later.
    BSFastNavmeshTriLocation() : Location(0.0f, 0.0f, 0.0f) {}

    void Set(BSNavmesh* a_navMesh, std::uint16_t a_triangle, const NiPoint3& a_location)
    {
        pNavMesh = a_navMesh;
        usTriangle = a_triangle;
        Location = a_location;
    }

    BSNavmesh*    pNavMesh;    // 00
    std::uint16_t usTriangle;  // 08
    std::uint32_t unk0C;       // 0C
    NiPoint3      Location;    // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// One node of a search.
template <class State, class Link>
class AStarNode
{
public:
    // Starts outside every list of open nodes; the search fills in the state and the key.
    AStarNode() : fCost(0.0f), fHeuristic(0.0f), pParentAStarNode(nullptr), ppPrevNode(nullptr), pNextNode(nullptr) {}

    // What it cost to get from the start to this node.
    float GetCost() const { return fCost; }

    float         fCost;             // 00
    float         fHeuristic;        // 04
    State         NodeData;          // 08
    Link          ParentLink;        // 28
    std::uint64_t iKey;              // 30
    AStarNode*    pParentAStarNode;  // 38
    AStarNode**   ppPrevNode;        // 40, the pointer that leads to this node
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

    // Makes an empty node.
    AStarNode<State, Link>* AllocateNode() { return new (Reserve()) AStarNode<State, Link>; }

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

// Makes nodes whose state is set afterwards.
template <class State, class Link>
struct DefaultConstructNodeHelper
{
    explicit DefaultConstructNodeHelper(AStarNodeHeap<State, Link, 512>& a_heap) : rHeap(a_heap) {}

    AStarNode<State, Link>* Create() const { return rHeap.AllocateNode(); }

    AStarNodeHeap<State, Link, 512>& rHeap;  // 00
};

// The nodes still to be visited, sorted into buckets by fitness.
template <class State, class Link>
class AStarQueue
{
public:
    using Node = AStarNode<State, Link>;

    static constexpr std::uint32_t kBucketCount = 20;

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

    float maxFitness;             // 00
    Node* buckets[kBucketCount];  // 08
};

// What became of a state that was offered to the search.
enum CREATE_ASTARNODE_RESULT
{
    ASTAR_CREATED_NEW_NODE,    // it has a new node, whose state is not set yet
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
    using Connections = BSTArray<Node*, BSTSmallArrayHeapAllocator<sizeof(Node*) * LinkCount>>;

    virtual ~AStarSearch();                                                         // 00
    virtual bool GetNodeConnections(const Node* apNode, Connections& a_nodes) = 0;  // 01
    virtual bool IsGoalNode(const Node* apNode) = 0;                                // 02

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

    // The same with nodes that start out empty.
    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(std::uint64_t a_key, float a_cost, Node*& a_node)
    {
        DefaultConstructNodeHelper<State, Link> helper(nodeHeap);
        return GetOrCreateAStarNode(a_key, a_cost, helper, a_node);
    }

    AStarNodeHeap<State, Link, 512> nodeHeap;            // 008
    NodeMap                         nodeMap;             // 040; the nodes by their key
    AStarQueue<State, Link>         searchQueue;         // 070
    Node*                           bestNodeSoFar;       // 118
    Node*                           lastSearchedNode;    // 120
    Node*                           startNode;           // 128
    Connections                     connectedNodes;      // 130
    bool                            isRunningInTasklet;  // 158
};
static_assert(sizeof(AStarSearch<BSFastNavmeshTriLocation, void*, 3>) == 0x160, "AStarSearch size");

// Searches the navmeshes around a point for a place where a sphere fits.
class NavMeshSearchFitSphere : public AStarSearch<BSFastNavmeshTriLocation, void*, 3>
{
public:
    ~NavMeshSearchFitSphere() override;                                          // 00
    bool GetNodeConnections(const Node* apNode, Connections& a_nodes) override;  // 01; compared: 0x4eae90
    bool IsGoalNode(const Node* apNode) override;                                // 02

    // Tells whether a place this far from the center is still searched.
    bool IsInSearchRadius(float a_distance) const
    {
        if (a_distance < fSearchRadius) {
            return true;
        }
        return false;
    }

    NiPoint3                                                    SearchCenter;          // 160
    float                                                       fSearchRadius;         // 16C
    float                                                       fSphereRadius;         // 170
    std::uint32_t                                               unk174;                // 174
    BSTArray<BSTSmartPointer<BSNavmesh>, BSTArrayHeapAllocator> keepMeshesAround;      // 178
    BSPathingAvoidNodeArray*                                    pAvoidNodeArray;       // 190
    bool                                                        bAllowWaterTriangles;  // 198
    bool                                                        checkPlayerSight;      // 199
};
static_assert(offsetof(NavMeshSearchFitSphere, SearchCenter) == 0x160, "NavMeshSearchFitSphere::SearchCenter offset");
static_assert(offsetof(NavMeshSearchFitSphere, keepMeshesAround) == 0x178, "NavMeshSearchFitSphere::keepMeshesAround offset");
static_assert(sizeof(NavMeshSearchFitSphere) == 0x1A0, "NavMeshSearchFitSphere size");
