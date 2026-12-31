// Source exposure: mixed (the sibling decompilation; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the work is done by a helper of a merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141654180.cpp:8 (read; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xaa7200 SetTransformedInversePosition
// Adapted bodies: none.
// SetTransformedInversePosition: GUESS(low) STANDIN; the name the merged header bshavok/hkSimpleLocalFrame_ab5410.h uses
// a_out, a_transform, a_point, offset: GUESS(low)

#include "FreeFunction_aa7200.h"

#include "RotationMath.h"

// The inverse of the transform is applied to the point.
void SetTransformedInversePosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point)
{
    // the offset of the point from the origin of the transform, all lanes at once
    const __m128 offset = _mm_sub_ps(a_point.quad, a_transform.translation.quad);
    a_out.quad = RotationMath::RotateInverse(a_transform.rotation[0].quad, a_transform.rotation[1].quad, a_transform.rotation[2].quad, offset);
}
