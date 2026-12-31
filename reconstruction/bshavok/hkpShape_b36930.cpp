// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpMoppBvTreeShape_b413f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb36930 hkpShape_b36930::CastRayBundle
// CI hash: 0xb36930 ?CastRayBundle@hkpShape_b36930@@UEBA?AUhkVector4Comparison@@AEBUhkpShapeRayBundleCastInput@@AEAUhkpShapeRayBundleCastOutput@@AEBU2@@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok was built with the older compiler and without exception handling.
// Adapted bodies: none
// kLowPairs, kHighPairs, kEvenLanes, kOddLanes, ToPoints, CastRays, a_shape, a_from, a_to, a_coordinates, a_points, zero, firstXY, secondXY, firstZ, secondZ, from, to, ray, hits, hit, result: GUESS(low)
#include "hkpShape_b36930.h"

namespace
{
    constexpr int kLowPairs = _MM_SHUFFLE(1, 0, 1, 0);   // lanes 0 and 1 of both
    constexpr int kHighPairs = _MM_SHUFFLE(3, 2, 3, 2);  // lanes 2 and 3 of both
    constexpr int kEvenLanes = _MM_SHUFFLE(2, 0, 2, 0);  // lanes 0 and 2 of both
    constexpr int kOddLanes = _MM_SHUFFLE(3, 1, 3, 1);   // lanes 1 and 3 of both

    // Turns the x, y and z of four points, one coordinate to a vector, into the four points; the last lane of each becomes zero.
    inline void ToPoints(const hkVector4* a_coordinates, hkVector4* a_points)
    {
        const __m128 zero = _mm_setzero_ps();  // for the last lanes
        const __m128 x = a_coordinates[0].quad;
        const __m128 z = a_coordinates[2].quad;
        // Pairs up x and y of points 0 and 1, then those of points 2 and 3.
        const __m128 firstXY = _mm_shuffle_ps(x, a_coordinates[1].quad, kLowPairs);
        const __m128 secondXY = _mm_shuffle_ps(x, a_coordinates[1].quad, kHighPairs);  // points 2 and 3
        // The same for z and the zero.
        const __m128 firstZ = _mm_shuffle_ps(z, zero, kLowPairs);
        const __m128 secondZ = _mm_shuffle_ps(z, zero, kHighPairs);  // points 2 and 3
        a_points[0].quad = _mm_shuffle_ps(firstXY, firstZ, kEvenLanes);  // the even lanes
        a_points[1].quad = _mm_shuffle_ps(firstXY, firstZ, kOddLanes);  // the odd lanes
        a_points[2].quad = _mm_shuffle_ps(secondXY, secondZ, kEvenLanes);  // the even lanes
        a_points[3].quad = _mm_shuffle_ps(secondXY, secondZ, kOddLanes);  // the odd lanes
    }

    // Casts the rays that the mask picks at a shape; the bits of the answer are the lanes of those that hit.
    inline std::int32_t CastRays(const hkpShape_b36930& a_shape, const hkVector4* a_from, const hkVector4* a_to, const hkpShapeRayBundleCastInput& a_input, hkpShapeRayBundleCastOutput& a_output, const hkVector4Comparison& a_mask)
    {
        hkpShapeRayCastInput ray;
        ray.filterInfo = a_input.filterInfo;
        ray.rayShapeCollectionFilter = a_input.rayShapeCollectionFilter;
        std::int32_t hits = 0;
        for (std::int32_t i = 0; i < 4; ++i) {
            if (a_mask.IsSet(i)) {
                ray.from.quad = a_from[i].quad;
                ray.to.quad = a_to[i].quad;
                const hkBool hit = a_shape.CastRay(ray, a_output.outputs[i]);
                if (hit) {
                    hits |= g_laneBits[i];
                }
            }
        }
        return hits;
    }
}

// Casts the rays that the mask picks one after another; the answer is a mask of those that hit.
hkVector4Comparison hkpShape_b36930::CastRayBundle(const hkpShapeRayBundleCastInput& a_input, hkpShapeRayBundleCastOutput& a_output, const hkVector4Comparison& a_mask) const
{
    hkVector4 from[4];
    hkVector4 to[4];
    ToPoints(a_input.from, from);
    ToPoints(a_input.to, to);
    hkVector4Comparison result;
    result.mask = g_masks_325b810[CastRays(*this, from, to, a_input, a_output, a_mask)];
    return result;
}
