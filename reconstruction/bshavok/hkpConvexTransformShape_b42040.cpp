// Source exposure: mixed (the pinned image listing and its run-time type information; through Shape_b401e0.h, hkpCdBody_b3fce0.h, the sources named there; locations in FNV and FO3, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb42040 hkpConvexTransformShape::GetMaximumProjection
// CI hash: 0xb42040 ?GetMaximumProjection@hkpConvexTransformShape@@UEBAMAEBUhkVector4@@@Z
// Adapted bodies: none
#include "hkpConvexTransformShape_b42040.h"

// How far the shape reaches in a direction.
float hkpConvexTransformShape::GetMaximumProjection(const hkVector4& a_direction) const
{
    hkVector4 local;
    local.quad = RotateInverse(transform.rotation, a_direction);
    const float distance = child->GetMaximumProjection(local);
    const __m128 farthest = transform.TransformPosition(_mm_mul_ps(_mm_set1_ps(distance), local.quad));  // the farthest point, back in the outer space
    return Dot3(farthest, a_direction.quad);
}
