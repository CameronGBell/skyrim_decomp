// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody, hkpCharacterRigidBody: EXE_RTTI STANDIN; only what these functions need is declared
// hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// GetRigidBody, SetLinearVelocity: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Bases left out: hkpCharacterRigidBody (hkReferencedObject, hkpEntityListener, hkpWorldPostSimulationListener)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkVector4;
class hkpRigidBody;

class hkpCharacterRigidBody
{
public:
    hkpRigidBody* GetRigidBody() const;                                          // callee at 0xb98910
    void          SetLinearVelocity(const hkVector4& a_velocity, float a_time);  // callee at 0xb99710
};
