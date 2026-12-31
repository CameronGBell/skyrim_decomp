// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community, CrashLogger PDB and sibling declarations through hkpCylinderShape_b42980.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb42cb0 hkpCylinderShape::ConvertVertexIdsToVertices
// Adapted bodies: none.
#include "hkpCylinderShape_b42cb0.h"

// Decode the vertex ids into points on the two rims of the cylinder.
void hkpCylinderShape::ConvertVertexIdsToVertices(const std::uint16_t* a_ids, std::int32_t a_numIds, hkVector4* a_verticesOut) const
{
    for (int i = a_numIds - 1; i >= 0; --i, ++a_ids, ++a_verticesOut) {
        const std::uint16_t id = *a_ids;
        const int end = (id >> 7) & 1;
        const int positiveY = (id >> 6) & 1;
        const int positiveX = (id >> 5) & 1;
        const std::uint16_t bucket = id & 15;
        const float u = (bucket + 0.5f) * g_step20c2ebc;
        const float v = std::sqrt(1.0f - u * u);
        float x, y;
        if (id & 16) {
            x = v;
            y = u;
        } else {
            x = u;
            y = v;
        }
        if (!positiveY) {
            y = -y;
        }
        if (!positiveX) {
            x = -x;
        }

        // Combine the two radial directions in parallel.
        const __m128 radial = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(y), unk50[1].quad), _mm_mul_ps(_mm_set1_ps(x), unk50[0].quad));
        // Offset all coordinates from the selected endpoint.
        a_verticesOut->quad = _mm_add_ps(_mm_mul_ps(radial, _mm_set1_ps(unk28)), endpoints[1 - end].quad);
        // The last component carries a tagged vertex id.
        const std::uint32_t tag = id | 0x3F000000;
        std::memcpy(&(*a_verticesOut)(3), &tag, sizeof(tag));
    }
}
