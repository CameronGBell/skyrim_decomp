// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcc6370 FindFartherSupport_cc6370
// CI hash: 0xcc6370 ?FindFartherSupport_cc6370@@YAXAEBUShapePair_cc6370@@AEBUhkVector4@@1AEAUVertexcc6520@@AEAM@Z
// Adapted bodies: none.
#include "FreeFunction_cc6370.h"

// Whether the number in the first lane has no minus sign.
static inline bool IsNotNegative(const __m128& a_value)
{
    return ((_mm_movemask_ps(a_value) ^ 0xFF) & 1) != 0;  // the lowest bit is the sign of the first lane
}

// Finds the outermost points along a direction and against it, and keeps the one that is farther from a_origin.
void FindFartherSupport_cc6370(const ShapePair_cc6370& a_shapes, const hkVector4& a_direction, const hkVector4& a_origin, Vertexcc6520& a_vertex, float& a_distance)
{
    hkVector4 opposite;
    opposite.quad = _mm_xor_ps(a_direction.quad, g_signBits1864da0.quad);  // flips the sign bits of every lane
    Vertexcc6520 along;
    FindSupport_cc6280(a_shapes, a_direction, along);
    FindSupport_cc6280(a_shapes, opposite, a_vertex);

    const __m128 distanceAlong = Dot3(_mm_sub_ps(along.difference.quad, a_origin.quad), a_direction.quad);  // subtracts all lanes at once
    const __m128 distanceAgainst = Dot3(_mm_sub_ps(a_vertex.difference.quad, a_origin.quad), opposite.quad);  // subtracts all lanes at once
    const __m128 lead = _mm_sub_ps(distanceAlong, distanceAgainst);  // subtracts all lanes at once
    float        distance;
    if (IsNotNegative(_mm_shuffle_ps(lead, lead, 0))) {  // the first lane everywhere
        a_vertex = along;
        _mm_store_ss(&distance, distanceAlong);  // takes out the first lane
    } else {
        _mm_store_ss(&distance, distanceAgainst);  // takes out the first lane
    }
    a_distance = distance;
}
