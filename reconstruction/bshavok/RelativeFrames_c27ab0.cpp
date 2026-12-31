// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc27ab0 RelativeFrames_c27ab0::Combine
// Adapted bodies: none.
#include "RelativeFrames_c27ab0.h"

// Combine the two rotated angular terms with the linear difference in local coordinates.
void RelativeFrames_c27ab0::Combine(const SpatialVec_c55760& a_left, const SpatialVec_c55760& a_right, __m128& a_out) const
{
    const auto delta = _mm_sub_ps(a_left.linear, a_right.linear);  // subtract the linear components together
    const auto local = RotationMath::RotateInverse(basis.rotation[0].quad, basis.rotation[1].quad, basis.rotation[2].quad, delta);
    const auto left = first.RotateDirection(a_left.angular);
    const auto right = second.RotateDirection(a_right.angular);
    a_out = _mm_add_ps(_mm_sub_ps(left, right), local);  // combine all four components together
}
