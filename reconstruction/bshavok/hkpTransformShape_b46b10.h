// Source exposure: mixed (the pinned image listing and its run-time type information; through Shape_b401e0.h, hkpCdBody_b3fce0.h, the sources named there; locations in FNV and FO3, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpTransformShape: EXE_RTTI STANDIN; only what these functions need is declared
// Dot3, Transpose, RotateInverse, GetMaximumProjection, unk20, child, unk30, transform: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:4102 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:4049 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Shape_b401e0.h"

// The product of the first three coordinates.
inline float Dot3(const __m128& a_left, const __m128& a_right)
{
    const __m128 products = _mm_mul_ps(a_left, a_right);  // multiplies all lanes at once
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(products, products, 0xAA), _mm_add_ss(_mm_shuffle_ps(products, products, 0x55), products));  // the sum of the first three lanes
    float        dot;
    _mm_store_ss(&dot, sum);  // only the first lane
    return dot;
}

// Swaps the rows and the columns of a rotation.
inline void Transpose(__m128& a_first, __m128& a_second, __m128& a_third)
{
    const __m128 low = _mm_unpacklo_ps(a_first, a_second);  // a step of the transpose
    const __m128 high = _mm_unpackhi_ps(a_first, a_second);  // a step of the transpose
    a_first = _mm_movelh_ps(low, a_third);  // a step of the transpose
    a_second = _mm_shuffle_ps(_mm_movehl_ps(a_first, low), a_third, 0xD4);  // a step of the transpose
    a_third = _mm_shuffle_ps(high, a_third, 0xE4);  // a step of the transpose
}

// A direction in the space that three axes span: the inverse of the rotation applied to it.
inline __m128 RotateInverse(const hkVector4* a_axes, const hkVector4& a_direction)
{
    __m128 x = a_axes[0].quad;
    __m128 y = a_axes[1].quad;
    __m128 z = a_axes[2].quad;
    Transpose(x, y, z);
    y = _mm_mul_ps(y, _mm_shuffle_ps(a_direction.quad, a_direction.quad, 0x55));  // multiplies all lanes at once
    x = _mm_mul_ps(x, _mm_shuffle_ps(a_direction.quad, a_direction.quad, 0x00));  // multiplies all lanes at once
    z = _mm_mul_ps(z, _mm_shuffle_ps(a_direction.quad, a_direction.quad, 0xAA));  // multiplies all lanes at once
    return _mm_add_ps(_mm_add_ps(y, x), z);  // the sum of the three weighted rows
}

class hkpTransformShape : public Shape
{
public:
    float GetMaximumProjection(const hkVector4& a_direction) const override;

    std::uint8_t unk20[0x8];   // 20
    const Shape* child;        // 28
    std::uint8_t unk30[0x20];  // 30
    hkTransform  transform;    // 50
};
