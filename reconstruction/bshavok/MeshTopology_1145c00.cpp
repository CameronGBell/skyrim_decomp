// Source exposure: mixed (the pinned image listing; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x1145c00 MeshTopology::RemoveUnusedVertices
// CI hash: 0x1145c00 ?RemoveUnusedVertices@MeshTopology@@QEAAHXZ
// Adapted bodies: none.
#include "MeshTopology_1145c00.h"

// Removes the vertices that no triangle uses and returns how many there were.
std::int32_t MeshTopology::RemoveUnusedVertices()
{
    std::int32_t numRemoved = 0;
    for (Vertex* vertex = vertices.first; vertex; vertex = vertex->next) {
        SetMark(*vertex, 0.0f);
    }
    for (Triangle* triangle = triangles; triangle; triangle = triangle->next) {
        SetMark(*triangle->vertices[0], 1.0f);
        SetMark(*triangle->vertices[1], 1.0f);
        SetMark(*triangle->vertices[2], 1.0f);
    }
    for (Vertex* vertex = vertices.first; vertex;) {
        Vertex* current = vertex;
        vertex = vertex->next;
        if (current->mark == 0.0f) {
            vertices.Remove(current);
            numRemoved++;
        }
    }
    if (numRemoved) {
        Changed();
    }
    return numRemoved;
}
