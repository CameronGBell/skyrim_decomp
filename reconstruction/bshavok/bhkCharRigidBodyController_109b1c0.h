// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bhkWorld_109b0c0.h, hkpCharacterRigidBody_109aa20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody, bhkCharRigidBodyController: EXE_RTTI STANDIN; only what these functions need is declared
// hkVector4::quad, hkpRigidBody::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk00, SetLinearVelocityImpl, unk000, deltaTime, unk08C, GetRigidBody, character: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpRigidBody (hkpEntity); bhkCharRigidBodyController (bhkCharacterController, hkpCharacterRigidBodyListener)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkpCharacterRigidBody_109aa20.h"
#include "bhkWorld_109b0c0.h"

struct hkVector4
{
    __m128 quad;  // 00
};

class hkpRigidBody
{
public:
    std::uint8_t unk00[0x10];  // 00
    ahkpWorld*   world;        // 10
};

class bhkCharRigidBodyController
{
public:
    void SetLinearVelocityImpl(const hkVector4& a_velocity);

    // The body of the character, if there is one.
    hkpRigidBody* GetRigidBody() const { return character ? character->GetRigidBody() : nullptr; }
    std::uint8_t           unk000[0x88];   // 000
    float                  deltaTime;      // 088
    std::uint8_t           unk08C[0x2C4];  // 08C
    hkpCharacterRigidBody* character;      // 350
};
