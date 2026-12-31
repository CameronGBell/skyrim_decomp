// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc98fd0 FindOuterEdgec98fd0
// Adapted bodies: none
#include "FreeFunction_c98fd0.h"

// Dot3, Multiply, IsLess, a_first, a_second, products, sum, difference, kPassed, i, before, after, corner, toPoint, toAfter, toBefore, toFourth: GUESS(low)
// pointAfter, pointBefore, fourthAfter, fourthBefore, order: GUESS(low)

// The dot product of the first three lanes, in every lane.
static inline __m128 Dot3(const __m128& a_first, const __m128& a_second)
{
    const __m128 products = _mm_mul_ps(a_first, a_second);  // multiplies lane by lane
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(2, 2, 2, 2)), _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 1, 1, 1)), products));  // z + (y + x)
    return _mm_shuffle_ps(sum, sum, _MM_SHUFFLE(0, 0, 0, 0));  // copied to all lanes
}

// Multiplies two numbers that are each kept in every lane.
static inline __m128 Multiply(const __m128& a_first, const __m128& a_second)
{
    const __m128 products = _mm_mul_ps(a_first, a_second);                 // multiplies lane by lane
    return _mm_shuffle_ps(products, products, _MM_SHUFFLE(0, 0, 0, 0));  // copied to all lanes
}

// Whether the first number is less than the second one.
static inline bool IsLess(const __m128& a_first, const __m128& a_second)
{
    __m128 difference = _mm_sub_ps(a_first, a_second);                            // below zero when the first is less
    difference = _mm_shuffle_ps(difference, difference, _MM_SHUFFLE(0, 0, 0, 0));  // copied to all lanes
    return (_mm_movemask_ps(difference) & 1) != 0;  // the sign of the lowest lane
}

// An edge has the number of the corner opposite to it.
// Looks at the corners of a triangle in turn and marks, at each one, one of the two edges that meet there as passed, unless the
// distance of one of them is below zero already. Returns the number of the first edge whose distance is still above zero, or -1.
std::int32_t FindOuterEdgec98fd0(const __m128& a_point, const __m128* a_triangle, float* a_distances)
{
    constexpr float kPassed = -1.0f;

    const std::int8_t* order = g_cornerOrder1a1b1d8;
    const __m128*      corner = a_triangle;
    for (int i = 0; i < 3; ++i, ++order, ++corner) {
        const int after = order[2];
        const int before = order[0];
        if (a_distances[after] < 0.0f || a_distances[before] < 0.0f) {
            continue;
        }
        const __m128 toAfter = _mm_sub_ps(a_triangle[after], *corner);    // from this corner to the next
        const __m128 toPoint = _mm_sub_ps(a_point, *corner);             // to the point
        const __m128 toBefore = _mm_sub_ps(a_triangle[before], *corner);  // to the corner before
        const __m128 toFourth = _mm_sub_ps(a_triangle[3], *corner);       // to the fourth point
        const __m128 pointAfter = Dot3(toPoint, toAfter);
        const __m128 pointBefore = Dot3(toPoint, toBefore);
        const __m128 fourthAfter = Dot3(toAfter, toFourth);
        const __m128 fourthBefore = Dot3(toFourth, toBefore);
        if (IsLess(Multiply(pointAfter, fourthBefore), Multiply(pointBefore, fourthAfter))) {
            a_distances[before] = kPassed;
        } else {
            a_distances[after] = kPassed;
        }
    }

    if (a_distances[0] > 0.0f) {
        return 0;
    }
    if (a_distances[1] > 0.0f) {
        return 1;
    }
    if (a_distances[2] > 0.0f) {
        return 2;
    }
    return -1;
}
