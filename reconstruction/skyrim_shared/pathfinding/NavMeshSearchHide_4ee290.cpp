// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing; community headers through the included headers; an F4 sibling body the origin check flagged as similar, not opened).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4ee290 NavMeshSearchHide::IsHidingTriangle
// Adapted bodies: none known. The origin check reports GetXYDistance as similar to a Fallout 4 sibling body that was not opened while drafting.
#include "NavMeshSearchHide_4ee290.h"

// True when the node's triangle can hide the searcher from the origin.
bool NavMeshSearchHide::IsHidingTriangle(const SearchNode_4ee290& a_node)
{
    Navmesh_4ee290* const navmesh = a_node.navmesh;
    const BSNavmeshTriangle& triangle = navmesh->triangles[a_node.triangle];
    if ((triangle.flags & kHideEdgeMask) <= 0) {
        return false;
    }

    NiPoint3 location = a_node.location;
    if (GetXYDistance(origin, location) < settings->radius) {
        return false;
    }

    const std::uint16_t first = triangle.vertices[0];
    const std::uint16_t second = triangle.vertices[1];
    const std::uint16_t third = triangle.vertices[2];
    NiPoint3 coord(0.0f, 0.0f, 0.0f);
    BSNavmeshMath::Get2DBaryCentricCoord(navmesh->vertices[first], navmesh->vertices[second], navmesh->vertices[third], origin, coord);
    if (!((coord.x < 0.0f && triangle.GetEdgeBits(kEdgeShiftA) > 0) || (coord.z < 0.0f && triangle.GetEdgeBits(kEdgeShiftB) > 0))) {
        return false;
    }

    float cover = 0.0f;
    if (settings->object) {
        cover = Function11fe8a0(settings->object, location);
    }
    return cover <= 0.0f;
}
