// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; through the included headers, the sources named there).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpLinearParametricCurve: EXE_RTTI STANDIN; only what this function needs is declared
// addPoint, p, m_smoothingFactor, m_closedLoop, m_dirNotParallelToTangentAlongWholePath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// points, distance: GUESS(low); as the merged hkpLinearParametricCurve_b72fd0.h names them
// hkVector4, quad, subtract, length3, a_other, squares, sum, root: GUESS(low)
// PushBack, a_array, a_element: GUESS(low)
// hkArray, hkArrayUtil, hkContainerHeapAllocator, hkBool, hkReferencedObject: from the included headers, labelled there
// Bases left out: hkpLinearParametricCurve (hkpParametricCurve)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkBool.h"
#include "hkContainerHeapAllocator.h"
#include "hkReferencedObject.h"

// Four floats in one register. The merged views of hkVector4 either declare no assignment or bring an hkArray of
// their own, so the vector is declared here.
struct alignas(16) hkVector4
{
    hkVector4() = default;
    hkVector4(const hkVector4& a_other) : quad(a_other.quad) {}
    hkVector4& operator=(const hkVector4& a_other)
    {
        _mm_store_ps(quad.m128_f32, a_other.quad);  // all four lanes are copied
        return *this;
    }

    // The same vector less another one.
    void subtract(const hkVector4& a_other) { quad = _mm_sub_ps(quad, a_other.quad); }  // subtracts all lanes at once

    // The length of the first three parts.
    float length3() const
    {
        const __m128 squares = _mm_mul_ps(quad, quad);  // squares all lanes at once
        __m128       sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares);  // the first two squares added
        sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), sum);  // the third square added too
        float length;
        const __m128 root = _mm_sqrt_ss(_mm_shuffle_ps(sum, sum, 0x00));  // the root of the sum
        _mm_store_ss(&length, _mm_shuffle_ps(root, root, 0x00));  // a number is kept in all four lanes
        return length;
    }

    __m128 quad;  // 00
};

// Adds a copy of an element at the end.
template <class T>
inline void PushBack(hkArray<T>& a_array, const T& a_element)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    a_array._data[a_array._size] = a_element;
    a_array._size++;
}

// A path made of straight pieces between points.
class hkpLinearParametricCurve : public hkReferencedObject
{
public:
    // Adds a point at the end, with the length of the path up to it.
    void addPoint(const hkVector4& p);  // compared: 0xb73210

    float             m_smoothingFactor;                             // 10
    hkBool            m_closedLoop;                                  // 14
    hkVector4         m_dirNotParallelToTangentAlongWholePath;       // 20
    hkArray<hkVector4> points;                                     // 30
    hkArray<float>    distance;                                    // 40
};
static_assert(offsetof(hkpLinearParametricCurve, points) == 0x30, "hkpLinearParametricCurve::points offset");
static_assert(offsetof(hkpLinearParametricCurve, distance) == 0x40, "hkpLinearParametricCurve::distance offset");
static_assert(sizeof(hkpLinearParametricCurve) == 0x50, "hkpLinearParametricCurve size");
