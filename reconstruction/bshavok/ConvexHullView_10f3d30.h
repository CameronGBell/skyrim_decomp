// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there; locations in FNV and FO3, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetSupportVertex, g_signMask, hkSimdReal, GetBroadcast, GetReal, real, GetW, Dot3, PlaneDistance, GetWidth, GetOppositeSupport, GetSupport: GUESS(low); offsets and sizes are from the listing
// ConvexHullView: GUESS(low) STANDIN; only what these functions need is declared
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00dc0000_od_o2_gs_nood_nogs_variant.cpp:114 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00dc0000_od_o2_gs_nood_nogs_variant.cpp:173 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

extern const __m128 g_signMask;
// A number of the library's vector unit; its first lane is what counts.
struct hkSimdReal
{
    // The number in every lane.
    __m128 GetBroadcast() const { return _mm_shuffle_ps(real, real, 0); }
    float  GetReal() const
    {
        float result;
        _mm_store_ss(&result, real);  // only the first lane counts
        return result;
    }

    __m128 real;  // 00
};
// The sum, in every lane.
inline hkSimdReal operator+(const hkSimdReal& a_first, const hkSimdReal& a_second)
{
    hkSimdReal result;
    result.real = _mm_add_ps(a_first.GetBroadcast(), a_second.GetBroadcast());  // adds all lanes at once
    return result;
}
// The last lane of a vector.
inline hkSimdReal GetW(const hkVector4& a_vector)
{
    hkSimdReal result;
    result.real = _mm_shuffle_ps(a_vector.quad, a_vector.quad, 0xFF);  // the fourth lane everywhere
    return result;
}
// The dot product of the first three lanes.
inline hkSimdReal Dot3(const hkVector4& a_first, const hkVector4& a_second)
{
    const __m128 product = _mm_mul_ps(a_first.quad, a_second.quad);  // multiplies all lanes at once
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);  // the sum of the first two lanes
    hkSimdReal   result;
    result.real = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), xy);  // the sum of the first three lanes
    return result;
}
// How far the point lies above the plane.
inline float PlaneDistance(const hkVector4& a_plane, const hkVector4& a_point)
{
    return (Dot3(a_plane, a_point) + GetW(a_plane)).GetReal();
}
class ConvexHullView
{
public:
    float GetWidth(const float* a_direction) const;
    float GetSupport(const hkVector4& a_direction) const;
    float GetOppositeSupport(const hkVector4& a_direction) const;
    void  GetSupportVertex(const hkVector4& a_direction, hkVector4& a_out) const;  // callee at 0x10f3e00
};
