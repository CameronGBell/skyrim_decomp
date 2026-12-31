// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through hkpConvexTransformShape_b42040.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb41920 hkpConvexTransformShape::GetSupportingVertex
// CI hash: 0xb41920 ?GetSupportingVertex@hkpConvexTransformShape@@UEBAXAEBUhkVector4@@AEAU2@@Z
// Adapted bodies: none.
#include "hkpConvexTransformShape_b41920.h"

// Query the child in its own space, then transform only the spatial coordinates.
void hkpConvexTransformShape::GetSupportingVertex(const hkVector4& a_direction, hkVector4& a_vertex) const
{
    hkVector4 localDirection;
    localDirection.quad = RotateInverse(transform.rotation, a_direction);
    hkVector4 localVertex;
    child->GetSupportingVertex(localDirection, localVertex);
    const __m128 point = transform.TransformPosition(localVertex.quad);
    a_vertex.quad = _mm_shuffle_ps(point, _mm_unpackhi_ps(point, localVertex.quad), 0xC4);  // Keep the fourth component.
}
