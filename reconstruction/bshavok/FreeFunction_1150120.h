// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; public Fallout 4 sibling code and community declarations through the included headers).
// Code origin: the shared sort template, instantiated with an order by triangle area that is reconstructed from the pinned image listing.
// Vector_1150120, quad, setSub, setCross, length3, calcDoubleArea1150120, a_left, a_right, a_triangle, origin, first, second, normal, plus, minus: GUESS(low)
// TriangleOrder1150120, Triangle11467e0, vertices: from unmapped/support/TriangleList11467e0.h, labelled there
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <intrin.h>

#include "bshavok/hkDefaultMemoryTracker_abde70.h"
#include "unmapped/support/TriangleList11467e0.h"

// A position or an edge as the vector unit holds it.
struct Vector_1150120
{
    __m128 quad;  // 00

    // The difference of two positions.
    void setSub(const hkVector4& a_left, const hkVector4& a_right)
    {
        // subtracts all lanes at once
        quad = _mm_sub_ps(reinterpret_cast<const __m128&>(a_left.quad), reinterpret_cast<const __m128&>(a_right.quad));
    }

    // The cross product of the first three lanes.
    void setCross(const Vector_1150120& a_left, const Vector_1150120& a_right)
    {
        const __m128 plus = _mm_mul_ps(_mm_shuffle_ps(a_left.quad, a_left.quad, 0xC9), _mm_shuffle_ps(a_right.quad, a_right.quad, 0xD2));   // yzx times zxy
        const __m128 minus = _mm_mul_ps(_mm_shuffle_ps(a_left.quad, a_left.quad, 0xD2), _mm_shuffle_ps(a_right.quad, a_right.quad, 0xC9));  // zxy times yzx
        quad = _mm_sub_ps(plus, minus);                                                                                                    // one product less the other
    }

    // The length of the first three lanes.
    float length3() const
    {
        const __m128 squares = _mm_mul_ps(quad, quad);  // the square of each lane
        const __m128 sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares));  // the first three lanes added
        const __m128 root = _mm_sqrt_ss(_mm_shuffle_ps(sum, sum, 0x00));  // the root of the sum
        const __m128 lengths = _mm_shuffle_ps(root, root, 0x00);  // the vector unit keeps a number in all four lanes
        float        length;
        _mm_store_ss(&length, lengths);  // the first lane is the number
        return length;
    }
};

// Twice the area of a triangle: the length of the cross product of two of its edges.
inline float calcDoubleArea1150120(const Triangle11467e0* a_triangle)
{
    const hkVector4& origin = a_triangle->vertices[0]->m_position;
    Vector_1150120   first;
    first.setSub(a_triangle->vertices[1]->m_position, origin);
    Vector_1150120 second;
    second.setSub(a_triangle->vertices[2]->m_position, origin);
    Vector_1150120 normal;
    normal.setCross(first, second);
    return normal.length3();
}

// Larger triangles come first.
inline bool TriangleOrder1150120::operator()(const Triangle11467e0* a_left, const Triangle11467e0* a_right) const
{
    return calcDoubleArea1150120(a_left) > calcDoubleArea1150120(a_right);
}

namespace hkAlgorithm
{
    extern template void quickSortRecursive(Triangle11467e0**, std::int32_t, std::int32_t, TriangleOrder1150120);
}
