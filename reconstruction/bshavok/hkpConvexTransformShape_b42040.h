// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpConvexShape_b419f0.h, hkpCdBody_b3fce0.h, the sources named there; locations in the FNV and FO3 siblings, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConvexTransformShape: EXE_RTTI STANDIN; only what these functions need is declared
// Dot3, RotateInverse, a_axes, x, y, z, GetMaximumProjection, unk28, child, unk38, transform: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:4102 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:4049 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Bases left out: hkpConvexTransformShape (hkpConvexTransformShapeBase)
// GetSupportingVertex, a_direction, a_vertex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpConvexShape_b419f0.h"
#include "RotationMath.h"

// The product of the first three coordinates.
inline float Dot3(const __m128& a_left, const __m128& a_right)
{
    const __m128 products = _mm_mul_ps(a_left, a_right);  // multiplies all lanes at once
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(products, products, 0xAA), _mm_add_ss(_mm_shuffle_ps(products, products, 0x55), products));  // the sum of the first three lanes
    float        dot;
    _mm_store_ss(&dot, sum);  // only the first lane
    return dot;
}

// The shape stores its three axes as hkVector4 objects. Rotate a direction into local space.
inline __m128 RotateInverse(const hkVector4* a_axes, const hkVector4& a_direction)
{
    __m128 x = a_axes[0].quad;
    __m128 y = a_axes[1].quad;
    __m128 z = a_axes[2].quad;
    RotationMath::Transpose(x, y, z);
    y = _mm_mul_ps(y, _mm_shuffle_ps(a_direction.quad, a_direction.quad, 0x55));  // multiplies all lanes at once
    x = _mm_mul_ps(x, _mm_shuffle_ps(a_direction.quad, a_direction.quad, 0x00));  // multiplies all lanes at once
    z = _mm_mul_ps(z, _mm_shuffle_ps(a_direction.quad, a_direction.quad, 0xAA));  // multiplies all lanes at once
    return _mm_add_ps(_mm_add_ps(y, x), z);  // the sum of the three weighted rows
}

class hkpConvexTransformShape : public hkpConvexShape
{
public:
    float GetMaximumProjection(const hkVector4& a_direction) const override;
    void GetSupportingVertex(const hkVector4& a_direction, hkVector4& a_vertex) const override;

    std::uint8_t          unk28[0x8];  // 28
    const hkpConvexShape* child;       // 30
    std::uint8_t          unk38[0x8];  // 38
    hkTransform           transform;   // 40
};
