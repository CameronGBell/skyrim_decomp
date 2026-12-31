// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc565a0 hkpMeshShape::GetMeshBounds
// Adapted bodies: none.
#include "hkpMeshShape_c565a0.h"

// Extends the box over every transformed triangle and pads it by the radius and tolerance.
void hkpMeshShape::GetMeshBounds(const hkTransform& a_transform, float a_tolerance, hkAabb& a_box) const
{
    a_box = { g_emptyMin1a04870, g_emptyMax1a04880 };
    for (int i = 0; i < subparts._size; ++i) {
        const auto& part = static_cast<const hkpMeshShapeSubpart*>(subparts._data)[i];
        for (int j = 0; j < part.numTriangles; ++j) {
            const float* a;
            const float* b;
            const float* c;
            if (part.stridingType == 1) {
                const int offset = part.indexStriding * j;
                const auto* keys = reinterpret_cast<const std::uint16_t*>(static_cast<const char*>(part.indexBase) + offset);
                const int stride = part.vertexStriding;
                a = reinterpret_cast<const float*>(static_cast<const char*>(part.vertexBase) + keys[0] * stride);
                b = reinterpret_cast<const float*>(static_cast<const char*>(part.vertexBase) + keys[1] * stride);
                c = reinterpret_cast<const float*>(static_cast<const char*>(part.vertexBase) + keys[2] * stride);
            } else {
                const int offset = part.indexStriding * j;
                const auto* keys = reinterpret_cast<const std::uint32_t*>(static_cast<const char*>(part.indexBase) + offset);
                const int stride = part.vertexStriding;
                a = reinterpret_cast<const float*>(static_cast<const char*>(part.vertexBase) + keys[0] * stride);
                b = reinterpret_cast<const float*>(static_cast<const char*>(part.vertexBase) + keys[1] * stride);
                c = reinterpret_cast<const float*>(static_cast<const char*>(part.vertexBase) + keys[2] * stride);
            }
            Extend(a_box, a_transform, a, scaling.m128_f32);
            Extend(a_box, a_transform, b, scaling.m128_f32);
            Extend(a_box, a_transform, c, scaling.m128_f32);
        }
    }

    ExpandBounds(a_box.min, a_box.max, a_tolerance + radius);
}
