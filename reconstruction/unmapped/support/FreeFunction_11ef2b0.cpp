// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names and sibling declarations through bscore/BSScrapArray_109bec0.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x11ef2b0 Function11ef2b0
// Adapted bodies: none
#include "FreeFunction_11ef2b0.h"

// Allocates a triangle from the thread scrap heap, orders its vertices by 2D winding, and links it to each vertex and the mesh.
Triangle_11ef2b0* Function11ef2b0(Mesh_11ef2b0* a_mesh, Vertex_11ef2b0* a_v0, Vertex_11ef2b0* a_v1, Vertex_11ef2b0* a_v2)
{
    ScrapHeap_11ef2b0* const heap = GetThreadScrapHeap_11ef2b0(&MemoryManager::Instance(), false);
    auto* const tri = static_cast<Triangle_11ef2b0*>(heap->Allocate(sizeof(Triangle_11ef2b0), 8u));
    const float dy0 = a_v0->y - a_v1->y;
    const float dy2 = a_v2->y - a_v1->y;
    const float cross = (a_v2->x - a_v1->x) * dy0 - (a_v0->x - a_v1->x) * dy2;
    if (cross >= 0.0f) {
        tri->v0 = a_v0;
        tri->v1 = a_v1;
        tri->v2 = a_v2;
    } else {
        tri->v0 = a_v2;
        tri->v1 = a_v1;
        tri->v2 = a_v0;
    }
    a_v0->tris10.PushBack(tri);
    a_v1->tris10.PushBack(tri);
    a_v2->tris10.PushBack(tri);
    a_mesh->tris20.PushBack(tri);
    return tri;
}
