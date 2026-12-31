// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody, hkpMouseSpringAction: EXE_RTTI STANDIN; only what these functions need is declared
// hkpRigidBody::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_absMask, g_equalTolerance, IsNearZero3, Activate, SetMousePosition, unk10, body, unk38, mousePosition: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpRigidBody (hkpEntity, hkpWorldObject); hkpMouseSpringAction (hkpUnaryAction, hkpAction)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

extern const __m128 g_absMask;
extern const __m128 g_equalTolerance;

// Whether the first three lanes are at most 0.001 away from zero.
inline bool IsNearZero3(const __m128& a_vector)
{
    const __m128 isNear = _mm_cmple_ps(_mm_and_ps(a_vector, g_absMask), g_equalTolerance);  // compares all lanes at once
    return (_mm_movemask_ps(isNear) & 7) == 7;  // one bit per lane
}

class hkpRigidBody : public hkReferencedObject
{
public:
    void Activate();  // callee at 0xb4aff0

    void* world;  // 10
};

class hkpMouseSpringAction : public hkReferencedObject
{
public:
    void SetMousePosition(const hkVector4& a_position);

    std::uint8_t  unk10[0x20];    // 10
    hkpRigidBody* body;           // 30
    std::uint8_t  unk38[0x18];    // 38
    hkVector4     mousePosition;  // 50
};
