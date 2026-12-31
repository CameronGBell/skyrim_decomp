// Source exposure: mixed (the public sibling decompilation; the pinned image listing and its run-time type information; CrashLogger PDB names and community declarations through the included header).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through the included Pathing_4d7ac0.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_a_f5_mbstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:241
// 0x11ffbc0 BSNavmeshSearch::GetNodeConnections
// CI hash: 0x11ffbc0 ?GetNodeConnections@BSNavmeshSearch@@UEAA_NPEBUAStarNode@@AEAVNodeConnections@@@Z
// Adapted bodies: BSNavmeshSearch::GetNodeConnections, from the cited file (CC0-1.0); this build does not skip the triangle that the node was reached from. Those of the inline helpers are listed in the header.
#include "BSNavmeshSearch_11ffbc0.h"

// Lists the triangles that can be reached over the three edges of a node's triangle at a lower cost than before.
bool BSNavmeshSearch::GetNodeConnections(const AStarNode* a_node, NodeConnections& a_connections)
{
    NavmeshSearchTraversalData step;
    step.SetFromNode(a_node);
    for (std::int32_t edge = 0; edge < 3; ++edge) {
        step.hFromTriAndEdge.iEdge = edge;
        if (!GetNeighborTriangle_11dfcc0(step.hFromTriAndEdge, step.hToTri) || !step.hToTri.pNavMesh) {
            continue;
        }

        step.pToTriangle = &step.hToTri.pNavMesh->triangles[step.hToTri.usTriangle];
        step.ToNodeCenter = GetTriangleCenter(*step.hToTri.pNavMesh, step.hToTri.usTriangle);
        // Tested only after use, as in the cited file.
        if (!step.pToTriangle || !step.pFromTriangle) {
            continue;
        }

        const NiPoint3 offset = GetOffset(step.FromNodeCenter, step.ToNodeCenter);
        float          cost = std::sqrt(offset.x * offset.x + offset.y * offset.y);
        if (!pFilters->CanCrossEdge(step, cost)) {
            continue;
        }
        cost += a_node->fCost;

        const std::uint32_t id = step.hToTri.pNavMesh->QNavmeshID() << 16 | step.hToTri.usTriangle;
        AStarNode*          node;
        switch (GetOrCreateAStarNode(id, cost, node)) {
        case ASTAR_CREATED_NEW_NODE: {
            const BSFastNavmeshTriLocation reached(step.hToTri, step.ToNodeCenter);
            node->NodeData = reached;
            const NiPoint3 toGoal = GetOffset(GoalNode.Location, reached.Location);
            node->fHeuristic = std::sqrt(toGoal.x * toGoal.x + toGoal.y * toGoal.y + toGoal.z * toGoal.z) * fPreferredTriangleMultiplier;
        }
        // A new node needs its link too.
        case ASTAR_MUST_SET_LINKDATA:
            node->ParentLink = step.hFromTriAndEdge;
            a_connections.Add(node);
            break;
        default:
            break;
        }
    }
    return true;
}
