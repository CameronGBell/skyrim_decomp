// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations through hkVector4_1081450.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x10f89e0 UpdateCentroid_10f89e0
// Adapted bodies: none.
#include "FreeFunction_10f89e0.h"

// Recompute the mean of the decoded points when the cached value is marked invalid.
hkVector4& UpdateCentroid_10f89e0(Hull_10f89e0& hull)
{
    auto& center = hull.centroid.quad;
    if (kInvalidCentroid == center.m128_f32[3]) {
        center = g_vector19ba670.quad;
        for (auto* v = hull.first; v; v = v->next) {
            const auto point = _mm_setr_ps(float(v->x), float(v->y), float(v->z), 0.0f);  // Assemble a three-dimensional point.
            const auto world = _mm_add_ps(_mm_mul_ps(point, hull.scale.quad), hull.offset.quad);  // Decode all coordinates together.
            center = _mm_add_ps(world, center);  // Accumulate the decoded points.
        }
        if (hull.count) {
            const auto inverse = _mm_set1_ps(1.0f / float(hull.count));  // Broadcast the reciprocal count.
            center = _mm_mul_ps(inverse, center);  // Average all components.
        }
        center.m128_f32[3] = 0.0f;
    }
    return hull.centroid;
}
