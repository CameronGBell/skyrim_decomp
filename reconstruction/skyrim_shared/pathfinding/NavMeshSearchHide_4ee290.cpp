// Source exposure: mixed (sibling sources; community headers and CrashLogger PDB names through NavMeshSearchHide_4ee290.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the layout and the cover tests of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4ee290 NavMeshSearchHide::IsGoalNode
// CI hash: 0x4ee290 ?IsGoalNode@NavMeshSearchHide@@UEAA_NPEBU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:77 NavMeshSearchHide::IsGoalNode (CC0-1.0)
// Adapted bodies: NavMeshSearchHide::IsGoalNode
// mesh, triangle, nodeCenter, corner0, corner1, corner2, threatCoord, avoidCost: GUESS(low)
#include "NavMeshSearchHide_4ee290.h"

// Says whether a node has cover on a side that faces the threat, far enough from it and clear of the places to avoid.
bool NavMeshSearchHide::IsGoalNode(const NodeType* apNode)
{
    const BSNavmesh*         mesh = apNode->NodeData.pNavMesh;
    const BSNavmeshTriangle& triangle = mesh->triangles[apNode->NodeData.usTriangle];
    if (!triangle.HasUsefulCover()) {
        return false;
    }

    const NiPoint3 nodeCenter = apNode->NodeData.Location;
    if (XYLength(ThreatLocation - nodeCenter) < rCurrentHideRequest.hideDistance) {
        return false;
    }

    // A coordinate below zero puts the threat beyond the edge opposite that corner.
    const std::uint16_t corner0 = triangle.vertices[0];
    const std::uint16_t corner1 = triangle.vertices[1];
    const std::uint16_t corner2 = triangle.vertices[2];
    NiPoint3            threatCoord(0.0f, 0.0f, 0.0f);
    BSNavmeshMath::Get2DBaryCentricCoord(mesh->vertices[corner0].location, mesh->vertices[corner1].location, mesh->vertices[corner2].location,
                                         ThreatLocation, threatCoord);
    if ((threatCoord.x < 0.0f && triangle.GetEdge1Cover() > 0) || (threatCoord.z < 0.0f && triangle.GetEdge0Cover() > 0)) {
        float avoidCost = 0.0f;
        if (rCurrentHideRequest.avoidNodeArray) {
            avoidCost = rCurrentHideRequest.avoidNodeArray->GetCostForPoint(nodeCenter);
        }
        return avoidCost <= 0.0f;
    }
    return false;
}
