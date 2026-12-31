// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkQuaternion::vec, hkRotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkQTransform, rotation, translation, SetFromQuaternion, columns, g_firstThreeLanes, g_ones, ClearLast, SetLast, hkMatrixTransform, SetFromQTransform: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkQuaternion
{
    hkVector4 vec;  // 00
};

struct hkQTransform
{
    hkQuaternion rotation;     // 00
    hkVector4    translation;  // 10
};

class hkRotation
{
public:
    void SetFromQuaternion(const hkQuaternion& a_quaternion);  // callee at 0xaa3f40

    hkVector4 columns[3];  // 00
};

extern const __m128 g_firstThreeLanes;  // all bits in the first three lanes
extern const __m128 g_ones;             // 1, 1, 1, 1

// Sets the fourth lane to zero.
inline void ClearLast(hkVector4& a_vector)
{
    a_vector.quad = _mm_and_ps(a_vector.quad, g_firstThreeLanes);  // masks all lanes at once
}

// Takes the last lane from the other vector.
inline void SetLast(hkVector4& a_vector, const __m128& a_source)
{
    a_vector.quad = _mm_shuffle_ps(a_vector.quad, _mm_unpackhi_ps(a_vector.quad, a_source), 0xC4);  // the fourth lane comes from the other vector
}

// A transform whose spare lanes are clean, as a four by four matrix needs them.
class hkMatrixTransform
{
public:
    void SetFromQTransform(const hkQTransform& a_transform);

    hkRotation rotation;     // 00
    hkVector4  translation;  // 30
};
