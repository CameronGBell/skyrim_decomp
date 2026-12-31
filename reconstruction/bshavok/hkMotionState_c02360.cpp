// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc02360 hkMotionState::InitMotionState
// CI hash: 0xc02360 ?InitMotionState@hkMotionState@@QEAAXAEBUhkVector4@@0@Z
// Adapted bodies: none
#include "hkMotionState_c02360.h"

// The body rests at a place, and its radius is one.
void hkMotionState::InitMotionState(const hkVector4& a_position, const hkVector4& a_rotation)
{
    sweptTransform.InitSweptTransform(a_position, a_rotation);
    rotation.SetFromQuaternion(a_rotation);
    translation = a_position;
    deltaAngle.quad = _mm_setzero_ps();  // all four lanes are zero
    objectRadius = 1.0f;
}
