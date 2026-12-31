// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc27bc0 ImpulseResponse_c27bc0::ApplyImpulse
// Adapted bodies: none.
#include "ImpulseResponse_c27bc0.h"

// Apply opposite impulses to the two bodies, keeping only the spatial velocity components.
void ImpulseResponse_c27bc0::ApplyImpulse(const hkVector4& a_impulse, VelocityPairb704c0& a_first, VelocityPairb704c0& a_second) const
{
    const __m128 impulse = basis.Rotate(a_impulse.quad);
    const __m128 weightA = _mm_shuffle_ps(bodies[0].weight.quad, bodies[0].weight.quad, 0xFF);  // broadcast the first weight
    a_first.linear = _mm_add_ps(a_first.linear, _mm_mul_ps(weightA, impulse));  // add the weighted impulse
    const __m128 weightB = _mm_shuffle_ps(bodies[1].weight.quad, bodies[1].weight.quad, 0xFF);  // broadcast the second weight
    a_second.linear = _mm_sub_ps(a_second.linear, _mm_mul_ps(weightB, impulse));  // subtract the weighted impulse
    a_first.angular = _mm_add_ps(a_first.angular, bodies[0].angularResponse.Rotate(a_impulse.quad));  // add the first moment
    a_second.angular = _mm_sub_ps(a_second.angular, bodies[1].angularResponse.Rotate(a_impulse.quad));  // subtract the opposite moment

    a_first.angular = _mm_and_ps(a_first.angular, g_xyzMask19bb0f0);  // clear the fourth lane
    a_second.angular = _mm_and_ps(a_second.angular, g_xyzMask19bb0f0);  // clear the fourth lane
    a_first.linear = _mm_and_ps(a_first.linear, g_xyzMask19bb0f0);  // clear the fourth lane
    a_second.linear = _mm_and_ps(a_second.linear, g_xyzMask19bb0f0);  // clear the fourth lane
}
