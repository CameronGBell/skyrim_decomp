// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/hkpRagdollLimitsData_b776f0.h, bshavok/RotationMath.h and bshavok/VectorDirection.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb776f0 hkpRagdollLimitsData::SetInWorldSpace
// CI hash: 0xb776f0 ?SetInWorldSpace@hkpRagdollLimitsData@@QEAAXAEBUhkTransform@@0AEBUhkVector4@@1@Z
// 0xb778e0 hkpRagdollLimitsData::SetInBodySpace
// CI hash: 0xb778e0 ?SetInBodySpace@hkpRagdollLimitsData@@QEAAXAEBUhkVector4@@000@Z
// Adapted bodies: none
// SetInverseMul, a_out, a_left, a_right, row0, row1, row2, column, x, y, z, frame, rotationA, rotationB, i: GUESS(low)
#include "hkpRagdollLimitsData_b776f0.h"

#include "bshavok/RotationMath.h"
#include "bshavok/VectorDirection.h"

// The second rotation, seen from the first one.
static inline void SetInverseMul(hkRotation& a_out, const hkRotation& a_left, const hkRotation& a_right)
{
    __m128 row0 = a_left.col0.quad;
    __m128 row1 = a_left.col1.quad;
    __m128 row2 = a_left.col2.quad;
    RotationMath::Transpose(row0, row1, row2);
    for (int i = 0; i < 3; ++i) {
        const __m128 column = (&a_right.col0)[i].quad;  // the three columns stand one after the other
        const __m128 y = _mm_mul_ps(_mm_shuffle_ps(column, column, 0x55), row1);  // multiplies all lanes at once
        const __m128 x = _mm_mul_ps(_mm_shuffle_ps(column, column, 0x00), row0);  // multiplies all lanes at once
        const __m128 z = _mm_mul_ps(_mm_shuffle_ps(column, column, 0xAA), row2);  // multiplies all lanes at once
        (&a_out.col0)[i].quad = _mm_add_ps(_mm_add_ps(y, x), z);  // the sum of the three weighted rows
    }
}

void hkpRagdollLimitsData::SetInWorldSpace(
    const hkTransform& a_bodyA, const hkTransform& a_bodyB, const hkVector4& a_twistAxis, const hkVector4& a_planeAxis)
{
    hkRotation frame;
    frame.col0 = a_twistAxis;
    VectorDirection::Normalize3(frame.col0);
    frame.col1 = a_planeAxis;
    VectorDirection::Normalize3(frame.col1);
    frame.col2.quad = VectorDirection::Cross(frame.col0.quad, frame.col1.quad);
    SetInverseMul(atoms.rotations.rotationA, a_bodyA.rotation, frame);
    SetInverseMul(atoms.rotations.rotationB, a_bodyB.rotation, frame);
}

void hkpRagdollLimitsData::SetInBodySpace(
    const hkVector4& a_planeAxisA, const hkVector4& a_planeAxisB, const hkVector4& a_twistAxisA, const hkVector4& a_twistAxisB)
{
    hkRotation& rotationA = atoms.rotations.rotationA;
    hkRotation& rotationB = atoms.rotations.rotationB;
    rotationA.col0 = a_twistAxisA;
    VectorDirection::Normalize3(rotationA.col0);
    rotationA.col1 = a_planeAxisA;
    VectorDirection::Normalize3(rotationA.col1);
    rotationA.col2.quad = VectorDirection::Cross(rotationA.col0.quad, rotationA.col1.quad);
    rotationB.col0 = a_twistAxisB;
    VectorDirection::Normalize3(rotationB.col0);
    rotationB.col1 = a_planeAxisB;
    VectorDirection::Normalize3(rotationB.col1);
    rotationB.col2.quad = VectorDirection::Cross(rotationB.col0.quad, rotationB.col1.quad);
}
