// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; through KeyframedRigidMotionb670d0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody, linearVelocity, angularVelocity: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view, the two members of its hkpMotion are declared in place
// hkContactPoint, position, separatingNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetContactVelocity, a_bodyA, a_bodyB, a_centerA, a_centerB, a_contact, unk000: GUESS(low)
// Vector4b670d0: from KeyframedRigidMotionb670d0.h, labelled there; stands for hkVector4 as a SIMD value
#pragma once

#include <cstddef>
#include <cstdint>

#include "KeyframedRigidMotionb670d0.h"

// Where two bodies touch.
struct hkContactPoint
{
    Vector4b670d0 position;          // 00
    Vector4b670d0 separatingNormal;  // 10
};

// Partial view of a rigid body. The merged bhkRigidBody.h has the whole class; the two members of the motion that are read
// here are declared in the vector type that this function computes with.
class hkpRigidBody
{
public:
    // How fast two bodies move apart along the normal of a contact between them.
    static float GetContactVelocity(const hkpRigidBody& a_bodyA, const hkpRigidBody& a_bodyB, const Vector4b670d0& a_centerA,
        const Vector4b670d0& a_centerB, const hkContactPoint& a_contact);  // compared: 0xb53110

    std::uint8_t  unk000[0x230];    // 000; the motion of the body starts at 150
    Vector4b670d0 linearVelocity;   // 230; a member of the motion
    Vector4b670d0 angularVelocity;  // 240; a member of the motion
};
static_assert(offsetof(hkpRigidBody, linearVelocity) == 0x230, "hkpRigidBody::linearVelocity offset");
static_assert(offsetof(hkpRigidBody, angularVelocity) == 0x240, "hkpRigidBody::angularVelocity offset");
