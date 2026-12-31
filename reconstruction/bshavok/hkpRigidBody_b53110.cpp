// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; through KeyframedRigidMotionb670d0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// PointVelocity, a_body, a_arm, velocity, a_bodyA, a_bodyB, a_centerA, a_centerB, a_contact, armA, armB, velocityA, velocityB, relative, speed: GUESS(low)
// 0xb53110 hkpRigidBody::GetContactVelocity
// Adapted bodies: none.
#include "hkpRigidBody_b53110.h"

namespace
{
// The velocity of the point of a body that lies at the end of an arm from its center of mass.
inline Vector4b670d0 PointVelocity(const hkpRigidBody& a_body, const Vector4b670d0& a_arm)
{
    Vector4b670d0 velocity;
    velocity.SetCross(a_body.angularVelocity, a_arm);
    // Add the velocity of the center lane by lane.
    velocity.quad = _mm_add_ps(a_body.linearVelocity.quad, velocity.quad);
    return velocity;
}
}

// How fast two bodies move apart along the normal of a contact between them. The centers of mass come from the caller.
float hkpRigidBody::GetContactVelocity(const hkpRigidBody& a_bodyA, const hkpRigidBody& a_bodyB, const Vector4b670d0& a_centerA,
    const Vector4b670d0& a_centerB, const hkContactPoint& a_contact)
{
    Vector4b670d0 armA;
    armA.SetSub(a_contact.position, a_centerA);
    Vector4b670d0 armB;
    armB.SetSub(a_contact.position, a_centerB);

    const Vector4b670d0 velocityB = PointVelocity(a_bodyB, armB);
    const Vector4b670d0 velocityA = PointVelocity(a_bodyA, armA);
    Vector4b670d0 relative;
    relative.SetSub(velocityA, velocityB);

    float speed;
    // All four lanes hold the dot product; keep one.
    _mm_store_ss(&speed, relative.Dot3(a_contact.separatingNormal));
    return speed;
}
