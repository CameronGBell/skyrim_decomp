// Source exposure: mixed (the pinned image listing; community declarations and more through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1118cf0 MeshTopology1118cf0::CollectTriangles
// CI hash: 0x1118cf0 ?CollectTriangles@MeshTopology1118cf0@@QEBAXPEAUGeometry1118cf0@@@Z
// Adapted bodies: none.
#include "MeshTopology1118cf0.h"

// Only the edge with the lowest number of its triangle adds the triangle, so each one is added once. The corners are listed in the
// opposite order.
void MeshTopology1118cf0::CollectTriangles(Geometry1118cf0* a_geometry) const
{
    const HalfEdge1118cf0* const allEdges = edges;
    for (std::int32_t i = 0; i < numEdges; i++) {
        const HalfEdge1118cf0 first = edges[i];
        if (i < first.nextIndex) {
            const HalfEdge1118cf0& second = allEdges[first.nextIndex];
            if (i < second.nextIndex) {
                const HalfEdge1118cf0& third = allEdges[second.nextIndex];
                const std::int32_t vertexA = first.vertex;
                const std::int32_t vertexB = second.vertex;
                const std::int32_t vertexC = third.vertex;
                Triangle1118cf0* triangle = ExpandBy1118cf0(a_geometry->triangles, 1);
                triangle->vertices[0] = vertexA;
                triangle->vertices[1] = vertexC;
                triangle->vertices[2] = vertexB;
                triangle->material = -1;
            }
        }
    }
}
