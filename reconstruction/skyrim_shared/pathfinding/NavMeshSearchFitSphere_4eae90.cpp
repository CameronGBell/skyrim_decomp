// Source exposure: mixed (the pinned image listing; the executable's run-time type information; sibling sources, sibling symbol data, 2013 map names, CrashLogger PDB names and community declarations through the included header).
// Code origin: drafted from the pinned image listing and compared with the cited sibling body afterwards; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4eae90 NavMeshSearchFitSphere::GetNodeConnections
// CI hash: 0x4eae90 ?GetNodeConnections@NavMeshSearchFitSphere@@UEAA_NPEBV?$AStarNode@UBSFastNavmeshTriLocation@@PEAX@@AEAV?$BSTArray@PEAV?$AStarNode@UBSFastNavmeshTriLocation@@PEAX@@V?$BSTSmallArrayHeapAllocator@$0BI@@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_5_f5_mbsintrusiverefcounted-bstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:312 resembles NavMeshSearchFitSphere::GetNodeConnections (the same function there, with further tests; CC0-1.0)
// Adapted bodies: none in this file; the header names its own
#include "NavMeshSearchFitSphere_4eae90.h"

// Collects the nodes behind the three edges of the node's triangle that lie near enough to the center and are new or
// cheaper to reach this way. A mesh other than the node's own is kept loaded for the rest of the search.
bool NavMeshSearchFitSphere::GetNodeConnections(const Node* apNode, Connections& a_nodes)
{
    a_nodes.Clear();
    for (int edge = 0; edge < 3; ++edge) {
        BSTSmartPointer<BSNavmesh> otherMesh;
        std::uint16_t              triangle;
        if (apNode->NodeData.pNavMesh->GetMatchingTri(apNode->NodeData.usTriangle, edge, otherMesh, triangle)) {
            BSNavmesh* const navMesh = otherMesh.get();
            if (navMesh != apNode->NodeData.pNavMesh) {
                keepMeshesAround.AddUnique(otherMesh);
            }

            const NiPoint3 centroid = navMesh->GetCentroid(triangle);
            const float    distance = (centroid - SearchCenter).Length();
            if (IsInSearchRadius(distance)) {
                const float cost = apNode->GetCost() + (centroid - apNode->NodeData.Location).Length();
                Node*       node;
                bool        isOpen = false;
                switch (GetOrCreateAStarNode(navMesh->GetTriangleKey(triangle), cost, node)) {
                case ASTAR_CREATED_NEW_NODE:
                    node->NodeData.Set(navMesh, triangle, centroid);
                    node->fHeuristic = distance;
                    isOpen = true;
                    break;
                case ASTAR_MUST_SET_LINKDATA:
                    isOpen = true;
                    break;
                case ASTAR_OLD_COST_IS_BETTER:
                    isOpen = false;
                    break;
                }
                if (isOpen) {
                    a_nodes.Add(node);
                }
            }
        }
    }
    return a_nodes.QSize() != 0;
}
