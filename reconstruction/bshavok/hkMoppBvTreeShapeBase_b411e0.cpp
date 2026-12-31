// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb411e0 hkMoppBvTreeShapeBase::QueryAabb
// CI hash: 0xb411e0 ?QueryAabb@hkMoppBvTreeShapeBase@@UEBAXAEBUhkAabb@@AEAU?$hkArray@I@@@Z
// Adapted bodies: none
#include "hkMoppBvTreeShapeBase_b411e0.h"

// The keys of all shapes near the box, which is first cut to the range of the tree.
void hkMoppBvTreeShapeBase::QueryAabb(const hkAabb& a_aabb, hkArray<std::uint32_t>& a_out) const
{
    hkAabb box;
    box.min.quad = _mm_max_ps(codeInfo.quad, a_aabb.min.quad);  // the larger of each lane
    const float extent = 16777216.0f / codeInfo(3);
    box.max.quad = _mm_min_ps(_mm_add_ps(_mm_set1_ps(extent), codeInfo.quad), a_aabb.max.quad);  // the smaller of each lane
    hkpMoppObbVirtualMachine machine;
    machine.QueryAabb(code, box, &a_out);
}
