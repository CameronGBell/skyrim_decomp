// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through AabbSteps_c3b510.h what that header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc580f0 hkpExtendedMeshShape::GetAabb
// CI hash: 0xc580f0 ?GetAabb@hkpExtendedMeshShape@@UEBAXAEBUhkTransform@@MAEAUhkAabb@@@Z
// Adapted bodies: none
#include "hkpExtendedMeshShape_c580f0.h"

// The box in the world around the local one, made larger by the tolerance.
void hkpExtendedMeshShape::GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const
{
    hkVector4 grow;
    grow.quad = _mm_set1_ps(a_tolerance);  // the same number everywhere
    AabbSteps::CalcAabb(a_transform, aabbHalfExtents, aabbCenter, grow, a_aabbOut);
}
