// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through Shape_b401e0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb403d0 hkpListShape::GetAabb
// CI hash: 0xb403d0 ?GetAabb@hkpListShape@@UEBAXAEBUhkTransform@@MAEAUhkAabb@@@Z
// Adapted bodies: none
#include "hkpListShape_b403d0.h"

// The box around all children in the world.
void hkpListShape::GetAabb(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const
{
    if (_mm_movemask_ps(_mm_cmple_ps(aabbHalfExtents.quad, g_zeroVector)) == 0xF) {  // one bit per lane
        const_cast<hkpListShape*>(this)->RecalcAabbExtents();
    }
    a_out.min.quad = _mm_set1_ps(1.70141e+38f);  // the same number in every lane
    a_out.max.quad = _mm_xor_ps(a_out.min.quad, g_signBits);  // flips the sign of every lane
    for (std::int32_t i = 0; i < childInfo._size; i++) {
        hkAabb box;
        childInfo._data[i].shape->GetAabb(a_localToWorld, a_tolerance, box);
        a_out.min.quad = _mm_min_ps(a_out.min.quad, box.min.quad);  // the smaller of each lane
        a_out.max.quad = _mm_max_ps(a_out.max.quad, box.max.quad);  // the larger of each lane
    }
}
