// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpRagdollConstraintData_b64e80.h, PackedVector_b4fba0.h and VectorDirection.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// hkpRagdollConstraintData, atoms, transforms, ragdollMotors: from bshavok/hkpRagdollConstraintData_b64e80.h, labelled there
// PackedVector, SumOfThree, InverseLength, VectorDirection, Cross: from bshavok/PackedVector_b4fba0.h and bshavok/VectorDirection.h, labelled there
// hkRotation, col0, col1, col2, transformA, transformB, rotation, translation, target_bRca, hkVector4, quad: from bshavok/hkpConstraintData_b4f760.h and bshavok/hkReferencedObject_af3a50.h, labelled there
// SetInBodySpace, a_pivotA, a_pivotB, a_planeAxisA, a_planeAxisB, a_twistAxisA, a_twistAxisB, rotationA, rotationB, NormalizeColumn, a_vector, value: GUESS(low)
#pragma once

#include "PackedVector_b4fba0.h"
#include "VectorDirection.h"
#include "bshavok/hkpRagdollConstraintData_b64e80.h"

// Divides a column of a frame by the length of its first three components; a column of no length becomes zero.
inline void NormalizeColumn(hkVector4& a_vector)
{
    const __m128 value = a_vector.quad;
    a_vector.quad = _mm_mul_ps(value, PackedVector::InverseLength(PackedVector::SumOfThree(_mm_mul_ps(value, value))));  // the column divided by its length
}
