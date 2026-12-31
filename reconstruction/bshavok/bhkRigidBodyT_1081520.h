// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through bhkRigidBody_1081450.h, hkVector4_1081450.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkRigidBodyT: EXE_RTTI STANDIN; only what these functions need is declared
// bhkRigidBodyT::rotation, bhkRigidBodyT::translation: CRASHLOGGER_PDB(59818@2026.10.24)
// Multiply, SetRotation: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_1081450.h"
#include "bhkRigidBody_1081450.h"

// Both rotations, the second one first.
inline __m128 Multiply(__m128 a_first, __m128 a_second)
{
    __m128 result = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a_second, a_second, 0xD2), _mm_shuffle_ps(a_first, a_first, 0xC9)),  // multiplies all lanes at once
        _mm_mul_ps(_mm_shuffle_ps(a_second, a_second, 0xC9), _mm_shuffle_ps(a_first, a_first, 0xD2)));  // multiplies all lanes at once
    __m128 firstW = _mm_shuffle_ps(a_first, a_first, 0xFF);  // the fourth lane everywhere
    __m128 secondW = _mm_shuffle_ps(a_second, a_second, 0xFF);  // the fourth lane everywhere
    result = _mm_add_ps(result, _mm_mul_ps(_mm_shuffle_ps(firstW, firstW, 0), a_second));  // multiplies all lanes at once
    result = _mm_add_ps(result, _mm_mul_ps(_mm_shuffle_ps(secondW, secondW, 0), a_first));  // multiplies all lanes at once
    __m128 product = _mm_mul_ps(a_second, a_first);  // multiplies all lanes at once
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product));  // the sum of the first three lanes
    product = _mm_sub_ps(product, _mm_shuffle_ps(dot, dot, 0));  // subtracts all lanes at once
    return _mm_shuffle_ps(result, _mm_unpackhi_ps(result, product), 0xC4);  // the fourth lane comes from the other vector
}

class bhkRigidBodyT : public bhkRigidBody
{
public:
    void SetRotation(const hkQuaternion& a_rotation) override;

    hkQuaternion rotation;     // 40
    hkVector4    translation;  // 50
};
