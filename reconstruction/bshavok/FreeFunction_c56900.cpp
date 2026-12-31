// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc56900 Extend
// CI hash: 0xc56900 ?Extend@@YAXAEAUhkAabb@@AEBUhkTransform@@PEBM2@Z
// Adapted bodies: none
#include "FreeFunction_c56900.h"

// Grows the box to hold a scaled vertex.
void Extend(hkAabb& a_box, const hkTransform& a_transform, const float* a_vertex, const float* a_scale)
{
    hkVector4 point;
    point.quad = _mm_setr_ps(a_vertex[0] * a_scale[0], a_vertex[1] * a_scale[1], a_vertex[2] * a_scale[2], 0.0f);  // the four lanes in their order
    hkVector4 moved;
    SetTransformedPosition(moved, a_transform, point);
    a_box.min.quad = _mm_min_ps(a_box.min.quad, moved.quad);  // the smaller of each lane
    a_box.max.quad = _mm_max_ps(a_box.max.quad, moved.quad);  // the larger of each lane
}
