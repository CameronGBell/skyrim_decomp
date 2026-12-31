// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa0440 hkaPose::GetModelSpaceAabb
// CI hash: 0xaa0440 ?GetModelSpaceAabb@hkaPose@@QEBAXAEAUhkAabb@@@Z
// Adapted bodies: none
#include "hkaPose_aa0440.h"

// The smallest box that holds the position of every bone.
void hkaPose::GetModelSpaceAabb(hkAabb& a_out) const
{
    a_out.min.quad = _mm_set1_ps(3.40282e+38f);  // the same number in every lane
    a_out.max.quad = _mm_set1_ps(-3.40282e+38f);  // the same number in every lane
    const std::int32_t numBones = skeleton->numBones;
    SyncModelSpace();
    for (std::int32_t i = 0; i < numBones; i++) {
        const hkVector4& position = modelPose._data[i].translation;
        a_out.min.quad = _mm_min_ps(a_out.min.quad, position.quad);  // the smaller of each lane
        a_out.max.quad = _mm_max_ps(a_out.max.quad, position.quad);  // the larger of each lane
    }
}
