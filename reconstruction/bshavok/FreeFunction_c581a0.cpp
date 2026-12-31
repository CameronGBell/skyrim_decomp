// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations and sibling symbol map names through the shared mesh header).
// Code origin: original reconstruction from the pinned image listing using the shared triangle subpart.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc581a0 TriangleBounds
// Adapted bodies: none.
#include "FreeFunction_c581a0.h"

// Locate the three positions in the strided vertex buffer using the selected index width.
template <class Index>
static inline void ReadTriangle(const hkpExtendedMeshShape::TrianglesSubpart& a_part, int a_triangle, const float*& a_first, const float*& a_second, const float*& a_third)
{
    const auto* indices = reinterpret_cast<const Index*>(static_cast<const char*>(a_part.indexBase) + a_triangle * a_part.indexStriding);
    a_first = reinterpret_cast<const float*>(static_cast<const char*>(a_part.vertexBase) + a_part.vertexStriding * indices[0]);
    a_second = reinterpret_cast<const float*>(static_cast<const char*>(a_part.vertexBase) + a_part.vertexStriding * indices[1]);
    a_third = reinterpret_cast<const float*>(static_cast<const char*>(a_part.vertexBase) + a_part.vertexStriding * indices[2]);
}

// Transform the vertex before extending both corners of the box.
static inline void IncludeVertex(hkAabb& a_bounds, const hkQsTransform& a_transform, const float* a_vertex)
{
    const hkVector4 position(a_vertex[0], a_vertex[1], a_vertex[2], 0.0f);
    hkVector4 transformed;
    StoreTransformed(transformed, a_transform, position);
    a_bounds.min.quad = _mm_min_ps(a_bounds.min.quad, transformed.quad);  // componentwise lower bounds
    a_bounds.max.quad = _mm_max_ps(a_bounds.max.quad, transformed.quad);  // componentwise upper bounds
}

// Bound the transformed vertices used by this set of triangles.
void TriangleBounds(const hkpExtendedMeshShape::TrianglesSubpart& a_part, hkAabb& a_bounds)
{
    constexpr int kByteIndices = 1;
    constexpr int kShortIndices = 2;
    a_bounds.min.quad = _mm_set1_ps(3.40282e38f);  // start every minimum near the float limit
    a_bounds.max.quad = _mm_xor_ps(a_bounds.min.quad, g_signBits1864da0.quad);  // opposite initial corner
    for (int i = 0; i < a_part.numTriangleShapes; ++i) {
        const float* first;
        const float* second;
        const float* third;
        switch (a_part.stridingType) {
        case kByteIndices:
            ReadTriangle<std::uint8_t>(a_part, i, first, second, third);
            break;
        case kShortIndices:
            ReadTriangle<std::uint16_t>(a_part, i, first, second, third);
            break;
        default:
            ReadTriangle<std::uint32_t>(a_part, i, first, second, third);
            break;
        }
        IncludeVertex(a_bounds, a_part.transform, first);
        IncludeVertex(a_bounds, a_part.transform, second);
        IncludeVertex(a_bounds, a_part.transform, third);
    }
}
