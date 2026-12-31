// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpPrismaticConstraintData_b4f760.h and bshavok/RotationMath.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// atoms, transforms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bshavok/hkpPrismaticConstraintData_b4f760.h
// SetFromWorldAxis: from bshavok/hkpPrismaticConstraintData_b4f760.h, labelled there
// SetTransformedInversePosition: GUESS(low) STANDIN; the name the merged header bshavok/FreeFunction_aa7200.h uses
// a_transform, a_point: GUESS(low)
// RotationMath, Transpose: from bshavok/RotationMath.h, labelled there
// a_bodyA, a_bodyB, a_pivot, a_axis: GUESS(low)
// SetRelativeRotation, a_out, a_body, a_frame, first, second, third, axis, frame, i, x, y, z: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4f8c0 hkpPrismaticConstraintData::SetFromWorldAxis
// CI hash: 0xb4f8c0 ?SetFromWorldAxis@hkpPrismaticConstraintData@@QEAAXAEBUhkTransform@@0AEBUhkVector4@@1@Z
// Adapted bodies: none.
#include "hkpPrismaticConstraintData_b4f8c0.h"

#include "RotationMath.h"

namespace
{
// Turns the three axes of a frame from the space of the world into the space of a body.
inline void SetRelativeRotation(hkRotation& a_out, const hkRotation& a_body, const hkRotation& a_frame)
{
    __m128 first = a_body.col0.quad;
    __m128 second = a_body.col1.quad;
    __m128 third = a_body.col2.quad;
    RotationMath::Transpose(first, second, third);
    for (int i = 0; i < 3; ++i) {
        const __m128 axis = (&a_frame.col0)[i].quad;
        const __m128 y = _mm_mul_ps(second, _mm_shuffle_ps(axis, axis, 0x55));  // multiplies all lanes at once
        const __m128 x = _mm_mul_ps(first, _mm_shuffle_ps(axis, axis, 0x00));   // multiplies all lanes at once
        const __m128 z = _mm_mul_ps(third, _mm_shuffle_ps(axis, axis, 0xAA));   // multiplies all lanes at once
        (&a_out.col0)[i].quad = _mm_add_ps(_mm_add_ps(y, x), z);                // the sum of the three weighted rows
    }
}
}

// One frame in the space of the world is given to both bodies.
void hkpPrismaticConstraintData::SetFromWorldAxis(const hkTransform& a_bodyA, const hkTransform& a_bodyB, const hkVector4& a_pivot, const hkVector4& a_axis)
{
    hkRotation frame;
    frame.col0 = a_axis;
    PackedVector::Normalize3(frame.col0.quad);
    frame.col1.quad = PackedVector::Perpendicular(frame.col0.quad);
    PackedVector::Normalize3(frame.col1.quad);
    frame.col2.quad = PackedVector::Cross(frame.col0.quad, frame.col1.quad);

    SetRelativeRotation(atoms.transforms.transformA.rotation, a_bodyA.rotation, frame);
    SetRelativeRotation(atoms.transforms.transformB.rotation, a_bodyB.rotation, frame);
    SetTransformedInversePosition(atoms.transforms.transformA.translation, a_bodyA, a_pivot);
    SetTransformedInversePosition(atoms.transforms.transformB.translation, a_bodyB, a_pivot);
}
