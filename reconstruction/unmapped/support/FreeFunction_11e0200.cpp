// Source exposure: mixed (the pinned image listing; the merged header BSNavmeshRaycast.h, which states its sibling and community sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11e0200 Function11e0200
// CI hash: 0x11e0200 ?Function11e0200@@YAPEBUBSNavmeshTriangleEdgePortal@@PEBVBSNavmesh@@GH@Z
// Adapted bodies: none
#include "FreeFunction_11e0200.h"

// BUG: original does not test the record it looked up, so a missing one gives an address just above null.
const BSNavmeshTriangleEdgePortal* Function11e0200(const BSNavmesh* a_navmesh, std::uint16_t a_triangle, int a_edge)
{
    const BSNavmeshTriangleEdgePortal* portal = nullptr;
    if (a_navmesh->triangles[a_triangle].flags & (1 << a_edge)) {
        portal = &FindEdgeExtraInfo11e0200(a_navmesh, a_triangle, a_edge)->portal;
    }
    return portal;
}
