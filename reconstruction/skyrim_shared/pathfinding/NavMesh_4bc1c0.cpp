// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and sibling-derived names through the included NavMesh_4bc2b0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4bc1c0 NavMesh_4bc1c0::CopyListsTo
// Adapted bodies: none.
#include "NavMesh_4bc1c0.h"

// Copies the parent cell and every list but the door portals into the other mesh.
void NavMesh_4bc1c0::CopyListsTo(BSTSmartPointer<NavMesh>& a_copy) const
{
    // Every list is copied except the door portals, as in the merged CopyNavMeshDataTo; the obstacle map is not copied here.
    a_copy->parentCell = parentCell;
    vertices.CopyTo(a_copy->vertices);
    triangles.CopyTo(a_copy->triangles);
    extraEdgeInfo.CopyTo(a_copy->extraEdgeInfo);
    coverArray.CopyTo(a_copy->coverArray);
    meshGrid.CopyTo(a_copy->meshGrid);
    obstacles.CopyTo(a_copy->obstacles);
    closedDoors.CopyTo(a_copy->closedDoors);
}
