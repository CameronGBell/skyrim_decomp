// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there; locations in FNV and FO3, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb452e0 hkpConvexListShape::GetSupportingVertex
// CI hash: 0xb452e0 ?GetSupportingVertex@hkpConvexListShape@@UEBAXAEBUhkVector4@@AEAU2@@Z
// Adapted bodies: none
#include "hkpConvexListShape_b452e0.h"

// The farthest corner of all children. Its fourth lane gets the number of the child and of the corner.
void hkpConvexListShape::GetSupportingVertex(const hkVector4& a_direction, hkVector4& a_vertexOut) const
{
    float        farthest = -3.40282e+38f;
    std::int32_t best = 0;
    for (std::int32_t i = 0; i < children._size; i++) {
        hkVector4 vertex;
        children._data[i]->GetSupportingVertex(a_direction, vertex);
        const float distance = Dot3(a_direction.quad, vertex.quad);
        if (distance > farthest) {
            farthest = distance;
            a_vertexOut = vertex;
            best = i;
        }
    }
    const std::int32_t id = (best << 8) + *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint32_t*>(&a_vertexOut) + 3);
    reinterpret_cast<std::uint32_t*>(&a_vertexOut)[3] = id | 0x3F000000;
}
