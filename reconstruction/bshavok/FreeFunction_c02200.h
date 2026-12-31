// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through hkMotionState_b4f6a0.h; through hkpCdBody_b3fce0.h and VectorLength.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// hkSweptTransform, centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal: from bshavok/hkMotionState_b4f6a0.h, labelled there
// hkVector4, quad, hkTransform, translation, RotateDirection: from bshavok/hkpCdBody_b3fce0.h, labelled there
// SimdReal, Broadcast, GetReal, VectorLength, Dot4, Normalize4: from bshavok/VectorLength.h, labelled there
// SampleTransform_c02580: GUESS(low); bshavok/FreeFunction_c9c590.h declares its callee under this name
// SampleTransformRough_c02200, SampleTransform_c023c0, SetRotation, Interpolate, Subtract, InverseLengthOfSum, SetHalfway, MoveToOrigin, g_vectorOne: GUESS(low)
// a_out, a_from, a_to, a_fraction, fraction, a_sum, lengthSquared, guess, a_first, a_second, inverse, a_transform, a_rotation, a_localCenter, offset, a_vector, a_other, a_swept, a_time, a_offset, from, to, rotation: GUESS(low)
#pragma once

#include "bshavok/VectorLength.h"
#include "bshavok/hkMotionState_b4f6a0.h"
#include "bshavok/hkpCdBody_b3fce0.h"

extern const __m128 g_vectorOne;  // external: 0x183dd50; four times 1.0

void SetRotation(hkTransform& a_transform, const hkVector4& a_rotation);  // callee at 0xaa3f40

// The vector between two others, at a fraction of the way.
inline void Interpolate(hkVector4& a_out, const __m128& a_from, const __m128& a_to, const SimdReal& a_fraction)
{
    const __m128 fraction = a_fraction.Broadcast();
    a_out.quad = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(g_vectorOne, fraction), a_from), _mm_mul_ps(a_to, fraction));  // all four lanes at once
}

// Takes the second vector away from the first one.
inline void Subtract(hkVector4& a_vector, const hkVector4& a_other)
{
    a_vector.quad = _mm_sub_ps(a_vector.quad, a_other.quad);  // all four lanes at once
}

// Roughly one over the length of the sum of two rotations: a straight line as the first guess and one step of Newton's method.
// NOTE: original takes an eighth of the squared length, where the line that touches the curve at four has a sixteenth.
// For two close rotations the result is therefore about a third too small. The callers scale the final rotation to the length one,
// so its length is right, but the turn is not quite even within each half.
inline float InverseLengthOfSum(const hkVector4& a_sum)
{
    const float lengthSquared = VectorLength::Dot4(a_sum, a_sum).GetReal();
    const float guess = 0.75f - lengthSquared * 0.125f;
    return (1.5f - lengthSquared * 0.5f * guess * guess) * guess;
}

// The rotation halfway between two others.
inline void SetHalfway(hkVector4& a_out, const __m128& a_first, const __m128& a_second)
{
    a_out.quad = _mm_add_ps(a_first, a_second);  // all four lanes at once
    const float inverse = InverseLengthOfSum(a_out);
    a_out.quad = _mm_mul_ps(a_out.quad, _mm_set1_ps(inverse));  // the same factor for all four lanes
}

// Takes a transform whose translation is the body's center of mass, and moves the translation to the body's origin.
inline void MoveToOrigin(hkTransform& a_transform, const hkVector4& a_localCenter)
{
    hkVector4 offset;
    offset.quad = a_transform.RotateDirection(a_localCenter.quad);
    Subtract(a_transform.translation, offset);
}

// Where a body is at a time within its step. The rotation is interpolated on one straight line.
void SampleTransformRough_c02200(const hkSweptTransform& a_swept, float a_time, hkTransform& a_out);  // compared: 0xc02200

// The same with a middle rotation, which keeps the turning speed more even.
void SampleTransform_c023c0(const hkSweptTransform& a_swept, float a_time, hkTransform& a_out);  // compared: 0xc023c0

// The time comes in two parts, the second one an offset.
void SampleTransform_c02580(const hkSweptTransform& a_swept, float a_time, float a_offset, hkTransform& a_out);  // compared: 0xc02580
