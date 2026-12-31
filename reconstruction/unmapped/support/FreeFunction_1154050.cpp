// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations through hkVector4_1081450.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1154050 SupportPoint_1154050
// Adapted bodies: none.
#include "FreeFunction_1154050.h"

// Project a point onto the direction and broadcast the three-component dot product.
static inline __m128 Project_1154050(__m128 point, __m128 direction)
{
    const __m128 products = _mm_mul_ps(point, direction);  // Multiply corresponding components.
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(products, products, 0x55), products);  // Sum x and y.
    const __m128 dot = _mm_add_ss(_mm_shuffle_ps(products, products, 0xAA), xy);  // Include the z component.
    return _mm_shuffle_ps(dot, dot, 0);  // Replicate the projection.
}

// Keep the first point with the highest projection and tag its last component with its index.
void SupportPoint_1154050(const SupportSet_1154050& pointsIn, const hkVector4& direction, hkVector4& result)
{
    const hkVector4* points = pointsIn.points;
    int index = 0;
    __m128 best = Project_1154050(points[0].quad, direction.quad);
    for (int i = 1; i < pointsIn.count; ++i) {
        const __m128 score = Project_1154050(points[i].quad, direction.quad);
        float current, maximum;
        _mm_store_ss(&current, score);  // Extract the current projection.
        _mm_store_ss(&maximum, best);  // Extract the best projection.
        if (current > maximum) {
            best = score;
            index = i;
        }
    }
    constexpr int kIndexTag = 0x3F000000;
    result.quad = points[index].quad;
    result.quad.m128_i32[3] = index | kIndexTag;
}
