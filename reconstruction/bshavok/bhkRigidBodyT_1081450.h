// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through bhkRigidBody_1081450.h, hkVector4_1081450.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkRigidBodyT: EXE_RTTI STANDIN; only what these functions need is declared
// bhkRigidBodyT::rotation, bhkRigidBodyT::translation: CRASHLOGGER_PDB(59818@2026.10.24)
// g_minusHalf, Rotate, SetPosition: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_1081450.h"
#include "bhkRigidBody_1081450.h"

extern const __m128 g_minusHalf;

// Turns a vector by a rotation.
inline __m128 Rotate(const __m128& a_rotation, const __m128& a_vector)
{
    __m128 w = _mm_shuffle_ps(a_rotation, a_rotation, 0xFF);  // the fourth lane everywhere
    __m128 dot = _mm_mul_ps(a_vector, a_rotation);  // multiplies all lanes at once
    dot = _mm_add_ss(_mm_shuffle_ps(dot, dot, 0xAA), _mm_add_ss(_mm_shuffle_ps(dot, dot, 0x55), dot));  // the sum of the first three lanes
    __m128 cross = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a_rotation, a_rotation, 0xC9), _mm_shuffle_ps(a_vector, a_vector, 0xD2)),  // multiplies all lanes at once
        _mm_mul_ps(_mm_shuffle_ps(a_rotation, a_rotation, 0xD2), _mm_shuffle_ps(a_vector, a_vector, 0xC9)));  // multiplies all lanes at once
    __m128 result = _mm_mul_ps(cross, w);  // multiplies all lanes at once
    __m128 rest = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), g_minusHalf), a_vector);  // multiplies and adds all lanes at once
    rest = _mm_add_ps(rest, _mm_mul_ps(_mm_shuffle_ps(dot, dot, 0x00), a_rotation));  // the part along the axis
    result = _mm_add_ps(result, rest);  // adds all lanes at once
    return _mm_add_ps(result, result);  // adds all lanes at once
}

class bhkRigidBodyT : public bhkRigidBody
{
public:
    void SetPosition(const hkVector4& a_position) override;

    hkQuaternion rotation;     // 40
    hkVector4    translation;  // 50
};
