// Source exposure: mixed (the pinned image listing; the merged header BSNavmeshRaycast.h, which states its sibling and community sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshTriangle, BSNavmeshEdgeExtraInfo, BSNavmeshTriangleEdgePortal: from skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there
// Function11e0200, FindEdgeExtraInfo11e0200, a_navmesh, a_triangle, a_edge, info, index, portal: GUESS(low); the function may be a member of the navmesh
#pragma once

#include "../../skyrim_shared/pathfinding/BSNavmeshRaycast.h"

// The extra information of an edge, or null when its record does not exist. The edge number is not checked.
inline const BSNavmeshEdgeExtraInfo* FindEdgeExtraInfo11e0200(const BSNavmesh* a_navmesh, std::uint16_t a_triangle, int a_edge)
{
    const BSNavmeshEdgeExtraInfo* info = nullptr;
    const std::uint32_t index = a_navmesh->triangles[a_triangle].triangles[a_edge];
    if (index < a_navmesh->extraEdgeInfo.size()) {
        info = &a_navmesh->extraEdgeInfo[index];
    }
    return info;
}

// Does the same as Function11e0140, but trusts the edge number.
const BSNavmeshTriangleEdgePortal* Function11e0200(const BSNavmesh* a_navmesh, std::uint16_t a_triangle, int a_edge);  // compared: 0x11e0200
