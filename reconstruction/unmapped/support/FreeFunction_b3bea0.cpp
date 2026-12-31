// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations through hkVector4_1081450.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb3bea0 ClosestPoint_b3bea0
// Adapted bodies: none.
#include "FreeFunction_b3bea0.h"

// Dot product of the three spatial components.
static inline __m128 Dot3_b3bea0(__m128 a_left, __m128 a_right)
{
    const __m128 products = _mm_mul_ps(a_left, a_right);  // Multiply corresponding vector components.
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 1, 1, 1)), products);  // Add the x and y products.
    return _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(2, 2, 2, 2)), sum);  // Include z and leave out w.
}

// Project the point onto the segment, clamping at both endpoints.
void ClosestPoint_b3bea0(const hkVector4& a_point, const hkVector4& a_start, const hkVector4& a_end, hkVector4& a_result)
{
    const __m128 direction = _mm_sub_ps(a_end.quad, a_start.quad);  // Difference of the endpoint vectors.
    float dot;
    float lengthSquared;
    _mm_store_ss(&dot, Dot3_b3bea0(_mm_sub_ps(a_start.quad, a_point.quad), direction));  // Read the scalar projection numerator.
    _mm_store_ss(&lengthSquared, Dot3_b3bea0(direction, direction));  // Read the squared spatial length.
    const float projection = -dot;
    if (!(projection > 0.0f)) {
        a_result.quad = a_start.quad;
    } else if (projection >= lengthSquared) {
        a_result.quad = a_end.quad;
    } else {
        const __m128 t = _mm_set1_ps(projection / lengthSquared);  // Broadcast the segment fraction.
        a_result.quad = _mm_add_ps(_mm_mul_ps(t, direction), a_start.quad);  // Interpolate every component.
    }
}
