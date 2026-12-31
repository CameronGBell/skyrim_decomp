// Source exposure: mixed (the pinned image listing; through VectorMath_aa7300.h and hkQuaternion_ad7100.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InverseSquareRoot, Normalize3, Rotate, AngleOf, NegativeLanes, GetAxis, IsNear3, SetShortestRotation, SetProduct, g_signBits1864da0, g_absolute17f3db0: GUESS(low)
// a_rotation, a_from, a_to, a_first, a_second, a_vector, a_value, a_axis, a_tolerance, isZero, estimate, three, half, refined, result, w, along, side, axis, difference: GUESS(low)
#pragma once

#include <cmath>
#include <cstdint>

#include "VectorMath_aa7300.h"
#include "hkQuaternion_ad7100.h"

extern const __m128 g_absolute17f3db0;  // external: 0x17f3db0; everything but the sign bit of each lane
extern const __m128 g_signBits1864da0;  // external: 0x1864da0; only the sign bit of each lane

// The shortest rotation that turns one unit vector into the other.
void SetShortestRotation(hkQuaternion& a_rotation, const hkVector4& a_from, const hkVector4& a_to);  // callee at 0x3fa250
// Multiplies two rotations.
void SetProduct(hkQuaternion& a_rotation, const hkQuaternion& a_first, const hkQuaternion& a_second);  // callee at 0xaa2410

// One over the square root of the first lane, in every lane; zero gives zero. The estimate is refined once.
inline __m128 InverseSquareRoot(const __m128& a_value)
{
    const __m128 isZero = _mm_cmpeq_ss(a_value, _mm_set_ss(0.0f));  // all bits set where the value is zero
    const __m128 estimate = _mm_rsqrt_ss(a_value);  // right to about twelve bits
    const __m128 three = _mm_set_ss(3.0f);  // a number in the first lane
    const __m128 half = _mm_set_ss(0.5f);  // a number in the first lane
    const __m128 refined = _mm_mul_ss(_mm_mul_ss(half, estimate), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(a_value, estimate), estimate)));  // one step of Newton's method
    const __m128 result = _mm_andnot_ps(isZero, refined);  // zero stays zero
    return _mm_shuffle_ps(result, result, 0);  // the first lane everywhere
}

// Scales a vector to the length one, which is measured over the first three lanes.
inline void Normalize3(hkVector4& a_vector)
{
    a_vector.quad = _mm_mul_ps(a_vector.quad, InverseSquareRoot(Dot3(a_vector.quad, a_vector.quad)));  // scales all lanes at once
}

// Turns a vector by a rotation.
inline __m128 Rotate(const __m128& a_rotation, const __m128& a_vector)
{
    const __m128 w = _mm_shuffle_ps(a_rotation, a_rotation, 0xFF);  // the fourth lane everywhere
    const __m128 along = _mm_mul_ps(Dot3(a_rotation, a_vector), a_rotation);  // multiplies all lanes at once
    const __m128 side = _mm_mul_ps(Cross(a_rotation, a_vector), w);  // multiplies all lanes at once
    __m128       result = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), _mm_set1_ps(-0.5f)), a_vector);  // multiplies and adds all lanes at once
    result = _mm_add_ps(result, along);  // adds all lanes at once
    result = _mm_add_ps(side, result);  // adds all lanes at once
    return _mm_add_ps(result, result);  // adds all lanes at once
}

// The angle of a rotation.
inline float AngleOf(const hkQuaternion& a_rotation)
{
    return Arccosine(std::fabs(a_rotation.vec(3))) * 2.0f;
}

// One bit for each lane that is below zero.
inline std::int32_t NegativeLanes(const __m128& a_vector)
{
    return _mm_movemask_ps(_mm_cmplt_ps(a_vector, _mm_setzero_ps()));  // collects the result of the four comparisons
}

// The axis of a rotation, on the side that belongs to an angle of at most half a turn.
inline void GetAxis(const hkQuaternion& a_rotation, hkVector4& a_axis)
{
    hkVector4 axis = a_rotation.vec;
    Normalize3(axis);
    if (NegativeLanes(a_rotation.vec.quad) & 8) {
        axis.quad = _mm_xor_ps(axis.quad, g_signBits1864da0);  // changes the sign of every lane
    }
    a_axis = axis;
}

// Whether the first three lanes of two vectors differ by no more than a tolerance.
inline bool IsNear3(const hkVector4& a_first, const hkVector4& a_second, float a_tolerance)
{
    const __m128 difference = _mm_and_ps(_mm_sub_ps(a_first.quad, a_second.quad), g_absolute17f3db0);  // the size of the difference in every lane
    return (_mm_movemask_ps(_mm_cmple_ps(difference, _mm_set1_ps(a_tolerance))) & 7) == 7;  // one bit for each lane that is near enough
}
