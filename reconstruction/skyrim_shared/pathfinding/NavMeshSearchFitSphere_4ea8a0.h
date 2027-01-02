// Source exposure: mixed (pinned image listing and RTTI, project headers, Fallout 4 sibling sources, sibling symbol map and community names).
// Code origin: original constructor using the layout and member names from skyrim_shared/pathfinding/NavMeshSearchFitSphere_4eae90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshSearchFitSphere, AStarSearch, BSFastNavmeshTriLocation, BSNavmesh: EXE_RTTI STANDIN
// AStarNode, AStarNodeHeap, AStarQueue: SYMBOLS(tesv-2013-map); via NavMeshSearchFitSphere_4eae90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_5_o2.cpp:385 (names confirmed after drafting, including the constructor at line 402, no body taken, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_a_o2.cpp:387 (empty constructor body flagged by the origin check, initializers differ, nothing taken, CC0-1.0)
// NavMeshSearchFitSphere::NavMeshSearchFitSphere, GetNodeConnections, SearchCenter, fSearchRadius, fSphereRadius, pAvoidNodeArray, bAllowWaterTriangles, BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via NavMeshSearchFitSphere_4eae90.h
// keepMeshesAround: SYMBOLS(fo4-pdb); via NavMeshSearchFitSphere_4eae90.h
// nodeHeap, nodeMap, searchQueue, bestNodeSoFar, lastSearchedNode, startNode, connectedNodes, isRunningInTasklet, checkPlayerSight, maxFitness, buckets: GUESS(low)
// NodeHeap, NodeMap, Node, Connections, IsGoalNode, defaultCenter, g_sentinel20b32e0, State, Link, LinkCount: GUESS(low)
// NiPoint3, BSTSmartPointer, BSTHashMap, BSTArray, BSTSmallArray, BSIntrusiveRefCounted: from the shared headers below, labelled there.
#pragma once

#include <cstring>
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSTHashMap_1200650.h"
#include "bscore/BSTSmartPointer_739a40.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"
#include "skyrim_shared/pathfinding/AStarNodeHeap_4e57f0.h"

struct BSFastNavmeshTriLocation;
class BSPathingAvoidNodeArray;
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();
};

template <class State, class Link>
class AStarNode;

template <class State, class Link>
class AStarQueue
{
public:
    // Start with no fitness bound and no queued nodes.
    AStarQueue() : maxFitness(-1.0f) { std::memset(buckets, 0, sizeof(buckets)); }

    float maxFitness;
    AStarNode<State, Link>* buckets[20];
};

extern BSTHashMap<std::uint64_t, AStarNode<BSFastNavmeshTriLocation, void*>*>::EntryType g_sentinel20b32e0;

// The view in NavMeshSearchFitSphere_4eae90.h uses an allocator without
// a small-array constructor and has no cleanup for the node heap or map.
template <class State, class Link, int LinkCount>
class AStarSearch
{
public:
    using Node = AStarNode<State, Link>;
    using Connections = BSTSmallArray<Node*, LinkCount>;

    class NodeHeap : public AStarNodeHeap<State, Link, 512>
    {
    public:
        ~NodeHeap();
    };

    class NodeMap : public BSTHashMap<std::uint64_t, Node*>
    {
    public:
        // Set up an empty table with its end-of-chain marker.
        NodeMap()
        {
            this->table.uiSize = 0;
            this->table.uiFree = 0;
            this->table.uiLastFree = 0;
            this->table.pSentinel = &g_sentinel20b32e0;
            this->table.kStorage.pTable = nullptr;
        }

        ~NodeMap();
    };

    // Start without a current path or an active task.
    AStarSearch() : bestNodeSoFar(nullptr), lastSearchedNode(nullptr), startNode(nullptr), isRunningInTasklet(false) {}
    virtual ~AStarSearch();
    virtual bool GetNodeConnections(const Node*, Connections&) = 0;
    virtual bool IsGoalNode(const Node*) = 0;

    NodeHeap nodeHeap;                 // 008
    NodeMap nodeMap;                   // 040
    AStarQueue<State, Link> searchQueue;  // 070
    Node* bestNodeSoFar;               // 118
    Node* lastSearchedNode;            // 120
    Node* startNode;                   // 128
    Connections connectedNodes;        // 130
    bool isRunningInTasklet;           // 158
};

extern const NiPoint3 defaultCenter;  // 0x331c458

class NavMeshSearchFitSphere : public AStarSearch<BSFastNavmeshTriLocation, void*, 3>
{
public:
    NavMeshSearchFitSphere();
    ~NavMeshSearchFitSphere() override;
    bool GetNodeConnections(const Node*, Connections&) override;
    bool IsGoalNode(const Node*) override;

    NiPoint3 SearchCenter;                            // 160
    float fSearchRadius;                              // 16C
    float fSphereRadius;                              // 170
    BSTArray<BSTSmartPointer<BSNavmesh>> keepMeshesAround;  // 178
    BSPathingAvoidNodeArray* pAvoidNodeArray;          // 190
    bool bAllowWaterTriangles;                        // 198
    bool checkPlayerSight;                            // 199
};
static_assert(offsetof(NavMeshSearchFitSphere, SearchCenter) == 0x160, "center offset");
static_assert(offsetof(NavMeshSearchFitSphere, keepMeshesAround) == 0x178, "mesh list offset");
static_assert(sizeof(NavMeshSearchFitSphere) == 0x1A0, "search size");
