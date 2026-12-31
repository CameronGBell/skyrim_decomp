// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// GetMeshBounds, a_transform, a_tolerance, a_box, g_emptyMin1a04870, g_emptyMax1a04880, i, part, j, offset, keys, stride, ExpandBounds, a_low, a_high, a_padding, a, b, c, extent: GUESS(low) STANDIN
// hkpMeshShape, hkpMeshShapeSubpart, Extend, hkVector4, hkTransform, hkAabb: declared and labelled in the included headers.
#pragma once

#include "FreeFunction_c56900.h"
#include "hkpMeshShape_c55f10.h"
#include "hkpMeshShapeSubpart_c55ff0.h"

extern const hkVector4 g_emptyMin1a04870;
extern const hkVector4 g_emptyMax1a04880;

// Enlarge the interval by the same amount at each end.
inline void ExpandBounds(hkVector4& a_low, hkVector4& a_high, float a_padding)
{
    const __m128 extent = _mm_set1_ps(a_padding);  // Broadcast the scalar padding across the vector.
    a_low.quad = _mm_sub_ps(a_low.quad, extent);  // Lower all coordinates together.
    a_high.quad = _mm_add_ps(a_high.quad, extent);  // Raise all coordinates together.
}
