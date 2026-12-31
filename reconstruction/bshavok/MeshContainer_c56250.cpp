// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc56250 MeshContainer::GetNextKey
// CI hash: 0xc56250 ?GetNextKey@MeshContainer@@UEBAII@Z
// Adapted bodies: none
#include "MeshContainer_c56250.h"

// A key holds the part in its upper bits and the triangle in the others. Triangles without an area are left out.
std::uint32_t MeshContainer::GetNextKey(std::uint32_t a_key) const
{
    std::uint32_t subpart = a_key >> (32 - numBitsForSubpart);
    std::int32_t  triangle = a_key & (0xFFFFFFFF >> numBitsForSubpart);
    while (true) {
        triangle++;
        if (triangle >= subparts._data[static_cast<std::int32_t>(subpart)].numTriangles) {
            subpart++;
            if (subpart >= static_cast<std::uint32_t>(subparts._size)) {
                return 0xFFFFFFFF;
            }
            triangle = 0;
        }
        const std::uint32_t     key = (subpart << (32 - numBitsForSubpart)) | triangle;
        ShapeBuffer             buffer;
        const hkpTriangleShape* shape = GetChildShape(key, buffer);
        if (!IsDegenerate(shape->vertices[0], shape->vertices[1], shape->vertices[2], g_degenerateTolerance)) {
            return key;
        }
    }
}
