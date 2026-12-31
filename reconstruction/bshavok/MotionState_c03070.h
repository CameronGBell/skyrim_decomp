// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MotionState, Place, transform, centerOfMass0, centerOfMass1, rotation0, rotation1, localCenter, deltaAngle, SetRotation: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct MotionState
{
    static void Place(const hkVector4& a_position, const hkVector4& a_rotation, MotionState& a_state);
    hkTransform transform;      // 00
    hkVector4   centerOfMass0;  // 40
    hkVector4   centerOfMass1;  // 50
    hkVector4   rotation0;      // 60
    hkVector4   rotation1;      // 70
    hkVector4   localCenter;    // 80
    hkVector4   deltaAngle;     // 90
};
void SetRotation(hkTransform& a_transform, const hkVector4& a_rotation);  // callee at 0xaa3f40
