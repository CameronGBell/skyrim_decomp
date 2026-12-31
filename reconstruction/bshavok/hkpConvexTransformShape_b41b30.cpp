// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community and sibling declarations and run-time type information through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb41b30 hkpConvexTransformShape::GetCollisionSpheres
// CI hash: 0xb41b30 ?GetCollisionSpheres@hkpConvexTransformShape@@UEBAPEBUhkVector4@@PEAU2@@Z
// Adapted bodies: none.
#include "hkpConvexTransformShape_b41b30.h"

// Transform the child sphere centers while preserving each radius.
const hkVector4* hkpConvexTransformShape::GetCollisionSpheres(hkVector4* a_buffer) const
{
    const auto* spheres = child->GetCollisionSpheres(a_buffer);
    // The reverse loop requires at least one collision sphere.
    int i = child->GetNumCollisionSpheres() - 1;
    const hkTransform localToParent = transform;
    do {
        const hkVector4& sphere = spheres[i];
        const __m128 center = localToParent.TransformPosition(sphere.quad);
        const __m128 high = _mm_unpackhi_ps(center, sphere.quad);  // pair the transformed height with the original radius
        a_buffer[i].quad = _mm_shuffle_ps(center, high, _MM_SHUFFLE(3, 0, 1, 0));  // center and radius
    } while (--i >= 0);
    return a_buffer;
}
