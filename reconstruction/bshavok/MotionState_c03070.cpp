// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc03070 MotionState::Place
// CI hash: 0xc03070 ?Place@MotionState@@SAXAEBUhkVector4@@0AEAU1@@Z
// Adapted bodies: none
#include "MotionState_c03070.h"

// Puts the body at rest at a position and rotation.
void MotionState::Place(const hkVector4& a_position, const hkVector4& a_rotation, MotionState& a_state)
{
    a_state.deltaAngle.quad = _mm_setzero_ps();  // all four lanes are zero
    a_state.rotation0 = a_rotation;
    a_state.rotation1 = a_rotation;
    SetRotation(a_state.transform, a_rotation);
    a_state.transform.translation = a_position;
    const float  time = a_state.centerOfMass0(3);
    const __m128 center = _mm_add_ps(a_state.transform.RotateDirection(a_state.localCenter.quad), a_position.quad);  // adds all lanes at once
    a_state.centerOfMass0.quad = center;
    a_state.centerOfMass1.quad = center;
    a_state.centerOfMass0(3) = time;
    a_state.centerOfMass1(3) = 0.0f;
}
