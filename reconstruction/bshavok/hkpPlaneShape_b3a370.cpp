// Source exposure: mixed (the pinned image listing and its run-time type information; through AabbSteps_c3b510.h what that header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb3a370 hkpPlaneShape::GetAabb
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// CI hash: 0xb3a370 ?GetAabb@hkpPlaneShape@@UEBAXAEBUhkTransform@@MAEAUhkAabb@@@Z
// Adapted bodies: none
#include "hkpPlaneShape_b3a370.h"

// The box in the world around the local one, made larger by the tolerance.
void hkpPlaneShape::GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const
{
    hkVector4 grow;
    grow.quad = _mm_set1_ps(a_tolerance);  // the same number everywhere
    AabbSteps::CalcAabb(a_transform, halfExtents, center, grow, a_aabbOut);
}
