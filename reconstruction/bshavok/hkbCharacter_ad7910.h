// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// hkbCharacter::nearbyCharacters, hkbCharacter::worldFromModel, hkQsTransform::translation, hkQsTransform::rotation, hkQsTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQsTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// Length3, Unk01, Unk02, Unk03, GetNearbyCharacters, unk20: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// The length of the first three coordinates.
inline float Length3(const __m128& a_vector)
{
    const __m128 squares = _mm_mul_ps(a_vector, a_vector);  // multiplies all lanes at once
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares));  // the sum of the first three lanes
    const __m128 root = _mm_sqrt_ss(_mm_shuffle_ps(sum, sum, 0x00));  // the root of the sum
    float        length;
    _mm_store_ss(&length, _mm_shuffle_ps(root, root, 0x00));  // a number is kept in all four lanes
    return length;
}

struct hkQsTransform
{
    hkVector4 translation;  // 00
    hkVector4 rotation;     // 10
    hkVector4 scale;        // 20
};

class hkbCharacter : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void GetNearbyCharacters(float a_radius, hkArray<hkbCharacter*>& a_charactersOut) const;

    hkArray<hkbCharacter*> nearbyCharacters;  // 10
    std::uint8_t           unk20[0x68];       // 20
    hkQsTransform*         worldFromModel;    // 88
};
