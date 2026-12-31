// Source exposure: mixed (a sibling source; the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/collide/gsk/hkgsk.cpp:304 resembles operator* (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// hkVectorN: from hkVectorN_c45f30.h, labelled there
// hkSimdReal: GUESS(low); one number in all four lanes
// Functionc46ac0, LocalVectorN, Dot, LengthSquared, result, real, a_left, a_right, a_point, a_first, a_second, a_origin, a_other: GUESS(low)
#pragma once

#include "hkVectorN_c45f30.h"

// One number, kept in all four lanes of a register.
struct hkSimdReal
{
    __m128 real;  // 00
};

inline hkSimdReal operator*(const hkSimdReal& a_left, const hkSimdReal& a_right)
{
    // multiplies all lanes at once
    return hkSimdReal{ _mm_mul_ps(a_left.real, a_right.real) };
}

// Takes the first lanes for the numbers and spreads the difference over all lanes again.
inline hkSimdReal operator-(const hkSimdReal& a_left, const hkSimdReal& a_right)
{
    hkSimdReal result;
    result.real = _mm_sub_ps(a_left.real, _mm_shuffle_ps(a_right.real, a_right.real, 0));  // subtracts the first lane of the right side
    result.real = _mm_shuffle_ps(result.real, result.real, 0);                             // spreads the first lane
    return result;
}

// A vector that gives its numbers back when it goes.
class LocalVectorN : public hkVectorN
{
public:
    ~LocalVectorN()
    {
        if (flags & kOwnsData) {
            GetMemoryRouter().heap->BlockFree(data, static_cast<std::int32_t>(NumQuads() * sizeof(hkVector4)));
        }
    }

    hkSimdReal Dot(const hkVectorN& a_other) const;  // callee at 0xc461a0
    hkSimdReal LengthSquared() const;                // callee at 0xc462f0
};

hkSimdReal Functionc46ac0(const hkVectorN& a_point, const hkVectorN& a_first, const hkVectorN& a_second, const hkVectorN& a_origin);  // compared: 0xc46ac0
