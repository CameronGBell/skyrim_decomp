// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e95c0 PlaneArray::SnapPlane
// CI hash: 0x10e95c0 ?SnapPlane@PlaneArray@@SAXAEAUhkVector4@@M@Z
// Adapted bodies: none
#include "PlaneArray_10e95c0.h"

// Rounds the normal of the plane to whole steps.
// NOTE: original divides the distance in the fourth lane by the step as well, and does not scale it back.
void PlaneArray::SnapPlane(hkVector4& a_plane, float a_step)
{
    const float inverse = 1.0f / a_step;
    a_plane.quad = _mm_mul_ps(_mm_set1_ps(inverse), a_plane.quad);  // multiplies all lanes at once
    for (std::int32_t i = 0; i < 3; i++) {
        a_plane(i) = static_cast<float>(FloorToInt(a_plane(i) + 0.5f)) * a_step;
    }
}
