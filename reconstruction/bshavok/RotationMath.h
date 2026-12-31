// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing, through the existing rotation helpers).
// Code origin: shared rotation helpers from hkpConvexTransformShape_b42040.h, generalized to packed vectors.
// RotationMath, Transpose, RotateInverse, a_first, a_second, a_third, low, high, x, y, z, a_direction: GUESS(low)
#pragma once

#include <intrin.h>

struct RotationMath
{
    // Swaps the rows and the columns of a rotation.
    static void Transpose(__m128& a_first, __m128& a_second, __m128& a_third)
    {
        const __m128 low = _mm_unpacklo_ps(a_first, a_second);  // a step of the transpose
        const __m128 high = _mm_unpackhi_ps(a_first, a_second);  // a step of the transpose
        a_first = _mm_movelh_ps(low, a_third);  // a step of the transpose
        a_second = _mm_shuffle_ps(_mm_movehl_ps(a_first, low), a_third, 0xD4);  // a step of the transpose
        a_third = _mm_shuffle_ps(high, a_third, 0xE4);  // a step of the transpose
    }

    // The collision agent stores its axes as packed vectors. Rotate its path into local space.
    static __m128 RotateInverse(__m128 x, __m128 y, __m128 z, const __m128& a_direction)
    {
        Transpose(x, y, z);
        y = _mm_mul_ps(y, _mm_shuffle_ps(a_direction, a_direction, 0x55));  // multiplies all lanes at once
        x = _mm_mul_ps(x, _mm_shuffle_ps(a_direction, a_direction, 0x00));  // multiplies all lanes at once
        z = _mm_mul_ps(z, _mm_shuffle_ps(a_direction, a_direction, 0xAA));  // multiplies all lanes at once
        return _mm_add_ps(_mm_add_ps(y, x), z);  // the sum of the three weighted rows
    }
};
