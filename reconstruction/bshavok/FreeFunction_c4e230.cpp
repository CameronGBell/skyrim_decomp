// Source exposure: mixed (the pinned image listing; through bshavok/hkVector4.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xc4e230 EvaluateSplinec4e230
// Adapted bodies: none

#include "FreeFunction_c4e230.h"

#include <intrin.h>

// Computes the basis values of one degree after the other, then adds the control points weighted by them.
void EvaluateSplinec4e230(float a_position, std::int32_t a_degree, const float* a_knots, const hkVector4* a_points, hkVector4* a_result)
{
    float              basis[4];
    float              right[4];
    float              left[4];
    const std::int32_t last = a_degree - 1;
    basis[0] = 1.0f;
    for (std::int32_t j = 1; j <= a_degree; j++) {
        left[j] = a_position - a_knots[last + 1 - j];
        right[j] = a_knots[last + j] - a_position;
        float saved = 0.0f;
        for (std::int32_t r = 0; r < j; r++) {
            const float term = basis[r] / (right[r + 1] + left[j - r]);
            basis[r] = saved + right[r + 1] * term;
            saved = left[j - r] * term;
        }
        basis[j] = saved;
    }
    // The sum of the weighted points is built in one register.
    __m128 sum = _mm_setzero_ps();
    for (std::int32_t i = 0; i <= a_degree; i++) {
        // Each point is weighted in all four lanes.
        sum = _mm_add_ps(sum, _mm_mul_ps(_mm_set1_ps(basis[i]), *reinterpret_cast<const __m128*>(a_points[i].quad)));
    }
    // The point is stored as one register.
    _mm_store_ps(a_result->quad, sum);
}
