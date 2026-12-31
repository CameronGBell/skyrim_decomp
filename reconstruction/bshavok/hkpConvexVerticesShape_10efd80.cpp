// Source exposure: mixed (the pinned image listing and its run-time type information, declarations consulted in hkpConvexVerticesShape_10f0080.h, and community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities through hkpConvexVerticesShape_c3a870.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10efd80 hkpConvexVerticesShape::Function10efd80
// Adapted bodies: CopyItems and PushBackCopy in the header, from bshavok/hkpShapeWriter_c4ecf0.h (CC0-1.0).
#include "hkpConvexVerticesShape_10efd80.h"

// Triangulate each face using the face's first vertex as the center of a fan.
hkGeometry* hkpConvexVerticesShape::Function10efd80(const hkpConvexVerticesConnectivity& a_faces) const
{
    auto* geometry = new hkGeometry;
    GetOriginalVertices(geometry->vertices);
    int index = 0;
    const int faceCount = a_faces.lengths._size;
    for (int i = 0; i < faceCount; ++i) {
        const int count = a_faces.lengths._data[i];
        const int first = a_faces.indices._data[index];
        for (int j = 0; j < count - 2; ++j) {
            Triangle triangle;
            triangle.a = first;
            triangle.b = a_faces.indices._data[index + j + 1];
            triangle.c = a_faces.indices._data[index + j + 2];
            triangle.material = -1;
            PushBackCopy(geometry->triangles, triangle);
        }
        index += count;
    }
    return geometry;
}
