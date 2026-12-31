// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through Shape_b401e0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb401e0 hkpListShape::RecalcAabbExtents
// CI hash: 0xb401e0 ?RecalcAabbExtents@hkpListShape@@QEAAXAEAUhkAabb@@@Z
// Adapted bodies: none
#include "hkpListShape_b401e0.h"

// The box around all children, and its middle and half size for the shape itself.
void hkpListShape::RecalcAabbExtents(hkAabb& a_out)
{
    childInfo._data[0].shape->GetAabb(g_identityTransform, 0.0f, a_out);
    for (std::int32_t i = 1; i < childInfo._size; i++) {
        hkAabb box;
        childInfo._data[i].shape->GetAabb(g_identityTransform, 0.0f, box);
        a_out.min.quad = _mm_min_ps(a_out.min.quad, box.min.quad);  // the smaller of each lane
        a_out.max.quad = _mm_max_ps(a_out.max.quad, box.max.quad);  // the larger of each lane
    }
    aabbCenter.quad = _mm_mul_ps(_mm_add_ps(a_out.max.quad, a_out.min.quad), _mm_set1_ps(0.5f));  // multiplies all lanes at once
    aabbHalfExtents.quad = _mm_mul_ps(_mm_sub_ps(a_out.max.quad, a_out.min.quad), _mm_set1_ps(0.5f));  // multiplies all lanes at once
}
