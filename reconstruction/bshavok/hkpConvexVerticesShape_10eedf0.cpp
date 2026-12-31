// Source exposure: mixed (the pinned image listing and its run-time type information, declarations consulted in hkpConvexVerticesShape_10f0080.h, and community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities through hkpConvexVerticesShape_c3a870.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10eedf0 hkpConvexVerticesShape::Function10eedf0
// Adapted bodies: none.
#include "hkpConvexVerticesShape_10eedf0.h"

// Prepare temporary data from the original vertices and pass it on with the shape's planes.
void* hkpConvexVerticesShape::Function10eedf0() const
{
    hkArray<hkVector4> vertices;
    GetOriginalVertices(vertices);
    const auto& planes = GetUnk78();
    hkArray<hkVector4> temporary;
    Work_10eedf0 work;
    Helper_1118490(vertices._data, vertices._size, work, temporary, 1);
    return Helper_10f0290(vertices, planes, temporary, work);
}
