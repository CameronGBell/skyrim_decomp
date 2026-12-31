// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbee3c0 MultiplyPosesInverse
// CI hash: 0xbee3c0 ?MultiplyPosesInverse@@YAXPEBUhkQsTransform@@0PEBFHPEAU1@@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok was built with the older compiler and without exception handling.
// Adapted bodies: none
// RotateInverse, Reciprocal3, a_out, a_rotation, a_vector, w, sum, side, straight, along, half, withOne, guess, stack, bytes, inverses, count, second: GUESS(low)
#include "FreeFunction_bee3c0.h"

namespace
{
    // Turns a vector the other way than PackedVector::Rotate does.
    inline void RotateInverse(__m128& a_out, const __m128& a_rotation, const __m128& a_vector)
    {
        const __m128 w = _mm_shuffle_ps(a_rotation, a_rotation, 0xFF);  // the real part in every lane
        const __m128 sum = PackedVector::SumOfThree(_mm_mul_ps(a_vector, a_rotation));  // the dot product in every lane
        const __m128 side = PackedVector::Cross(a_vector, a_rotation);
        const __m128 straight = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), g_negHalf19ba520), a_vector);  // half of w * w + w * w - 1 times the vector
        const __m128 along = _mm_mul_ps(sum, a_rotation);                                              // the part along the axis
        const __m128 half = _mm_add_ps(_mm_mul_ps(side, w), _mm_add_ps(straight, along));              // half of the result
        a_out = _mm_add_ps(half, half);                                                                // twice the half
    }

    // One over each of the first three lanes; the last lane becomes zero.
    inline __m128 Reciprocal3(const __m128& a_vector)
    {
        const __m128 vector = a_vector;
        const __m128 withOne = _mm_shuffle_ps(vector, _mm_unpackhi_ps(vector, g_ones19ba680), 0xC4);  // a one in the last lane, so that nothing is divided by zero there
        const __m128 guess = _mm_rcp_ps(withOne);                                                     // a first estimate of the reciprocal
        // One step of Newton's method improves the estimate; the mask clears the last lane.
        return _mm_and_ps(_mm_sub_ps(_mm_add_ps(guess, guess), _mm_mul_ps(_mm_mul_ps(guess, withOne), guess)), g_xyzMask);
    }
}

void MultiplyPosesInverse(const hkQsTransform* a_first, const hkQsTransform* a_second, const std::int16_t* a_indices, std::int32_t a_count,
    hkQsTransform* a_result)
{
    hkLifoAllocator&     stack = hkLifoAllocator::Get();
    const std::int32_t   bytes = (a_count * static_cast<std::int32_t>(sizeof(hkQsTransform)) + 0x7F) & ~0x7F;
    hkQsTransform* const inverses = static_cast<hkQsTransform*>(stack.Allocate(bytes));

    const std::int64_t count = a_count;
    for (std::int64_t i = 0; i < count; ++i) {
        const hkQsTransform& second = a_second[i];
        RotateInverse(inverses[i].translation.quad, second.rotation.quad, second.translation.quad);
        inverses[i].translation.quad = _mm_xor_ps(inverses[i].translation.quad, g_signBits1864da0);  // changes the sign of every lane
        inverses[i].rotation.quad = _mm_xor_ps(second.rotation.quad, g_signBits18ea790);             // the conjugate turns the other way
        inverses[i].scale.quad = Reciprocal3(second.scale.quad);
    }

    MultiplyPoses(a_first, inverses, a_indices, a_count, a_result);
    hkLifoAllocator::Get().Free(inverses, bytes);
}
