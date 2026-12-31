// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there; locations in FNV and FO3, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Cross, Dot3, rotation, translation, TransformInversePosition: GUESS(low); offsets and sizes are from the listing
// hkQTransform, VectorMath: GUESS(low) STANDIN; only what these functions need is declared
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/collide/gjk/continuous/hkpcontinuousgsk_gs_ehsc_nogs_noehsc_variant.cpp:77 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull_gs_ehsc_nogs_noehsc_variant.cpp:6984 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// The cross product.
inline __m128 Cross(const __m128& a_first, const __m128& a_second)
{
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a_first, a_first, 0xC9), _mm_shuffle_ps(a_second, a_second, 0xD2)),  // multiplies all lanes at once
        _mm_mul_ps(_mm_shuffle_ps(a_first, a_first, 0xD2), _mm_shuffle_ps(a_second, a_second, 0xC9)));  // multiplies all lanes at once
}

// The dot product of the first three lanes, in every lane.
inline __m128 Dot3(const __m128& a_first, const __m128& a_second)
{
    const __m128 product = _mm_mul_ps(a_first, a_second);  // multiplies all lanes at once
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);  // the sum of the first two lanes
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), xy);  // the sum of the first three lanes
    return _mm_shuffle_ps(sum, sum, 0);  // the first lane everywhere
}

struct hkQTransform
{
    hkVector4 rotation;     // 00
    hkVector4 translation;  // 10
};
struct VectorMath
{
    static void TransformInversePosition(hkVector4& a_out, const hkQTransform& a_transform, const hkVector4& a_point);
};
