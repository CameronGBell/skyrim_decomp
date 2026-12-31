// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VectorLanes, FirstLane, SumOfThree, SumOfFour, Dot3, Dot3InAllLanes, Dot4InAllLanes, InverseRoot, SquareRoot, Normalized3, Normalized4, Length3, CrossProduct, a_value, a_left, a_right, a_number, a_vector, first, product, sum, pairs, isZero, guess, three, half, better, result, root: GUESS(low)
#pragma once

#include <intrin.h>

// Small sums, products and lengths of vectors that lie in one register.
struct VectorLanes
{
    // Numbers and vectors in the lanes of one register. The merged InverseLength (bshavok/hkQuaternion_aa49c0.h) takes its steps in another order.

    // The number in the first lane.
    static float FirstLane(const __m128& a_value)
    {
        float first;
        _mm_store_ss(&first, a_value);  // only the first lane is wanted
        return first;
    }

    // The first three lanes added up; the sum is in the first lane.
    static __m128 SumOfThree(const __m128& a_value)
    {
        return _mm_add_ss(_mm_shuffle_ps(a_value, a_value, 0xAA), _mm_add_ss(_mm_shuffle_ps(a_value, a_value, 0x55), a_value));  // third lane, second lane, first lane
    }

    // All four lanes added up; the sum is in the first lane.
    static __m128 SumOfFour(const __m128& a_value)
    {
        const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(a_value, a_value, 0x4E), a_value);  // the upper half added to the lower half
        return _mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs);  // and the second lane to the first
    }

    // The dot product of the first three lanes.
    static float Dot3(const __m128& a_left, const __m128& a_right)
    {
        const __m128 product = _mm_mul_ps(a_left, a_right);  // multiplies all lanes at once
        return FirstLane(SumOfThree(product));
    }

    // The same number in every lane.
    static __m128 Dot3InAllLanes(const __m128& a_left, const __m128& a_right)
    {
        const __m128 product = _mm_mul_ps(a_left, a_right);  // multiplies all lanes at once
        const __m128 sum = SumOfThree(product);
        return _mm_shuffle_ps(sum, sum, 0);  // the first lane everywhere
    }

    // The dot product of all four lanes, in every lane.
    static __m128 Dot4InAllLanes(const __m128& a_left, const __m128& a_right)
    {
        const __m128 product = _mm_mul_ps(a_left, a_right);  // multiplies all lanes at once
        const __m128 sum = SumOfFour(product);
        return _mm_shuffle_ps(sum, sum, 0);  // the first lane everywhere
    }

    // One over the square root of a number, or zero for zero, in every lane.
    static __m128 InverseRoot(const __m128& a_number)
    {
        const __m128 isZero = _mm_cmpeq_ss(a_number, _mm_set_ss(0.0f));  // marks a number that is zero
        const __m128 guess = _mm_rsqrt_ss(a_number);  // a first estimate of one over the root
        const __m128 three = _mm_set_ss(3.0f);  // only the first lane is used
        const __m128 half = _mm_set_ss(0.5f);  // only the first lane is used
        const __m128 better = _mm_mul_ss(_mm_mul_ss(half, guess), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(a_number, guess), guess)));  // one step that improves the estimate
        const __m128 result = _mm_andnot_ps(isZero, better);  // zero for zero
        return _mm_shuffle_ps(result, result, 0);  // the first lane everywhere
    }

    // The vector scaled to length one, by its first three lanes.
    static __m128 Normalized3(const __m128& a_vector)
    {
        return _mm_mul_ps(a_vector, InverseRoot(Dot3InAllLanes(a_vector, a_vector)));  // multiplies all lanes at once
    }

    // The vector scaled to length one, by all four lanes.
    static __m128 Normalized4(const __m128& a_vector)
    {
        return _mm_mul_ps(a_vector, InverseRoot(Dot4InAllLanes(a_vector, a_vector)));  // multiplies all lanes at once
    }

    // The square root of a number, in every lane.
    static __m128 SquareRoot(const __m128& a_number)
    {
        const __m128 root = _mm_sqrt_ss(a_number);  // only the first lane is computed
        return _mm_shuffle_ps(root, root, 0);  // the first lane everywhere
    }

    // The length of a vector, by its first three lanes.
    static float Length3(const __m128& a_vector)
    {
        return FirstLane(SquareRoot(Dot3InAllLanes(a_vector, a_vector)));
    }

    // The cross product of the first three lanes.
    static __m128 CrossProduct(const __m128& a_left, const __m128& a_right)
    {
        return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a_left, a_left, 0xC9), _mm_shuffle_ps(a_right, a_right, 0xD2)),  // yzx times zxy
            _mm_mul_ps(_mm_shuffle_ps(a_left, a_left, 0xD2), _mm_shuffle_ps(a_right, a_right, 0xC9)));  // less zxy times yzx
    }
};
