// Source exposure: mixed (sibling symbol map; the pinned image listing and its run-time type information; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc84b20 hkpCapsuleCapsuleAgent::processCollision
// Adapted bodies: none
#include "hkpCapsuleCapsuleAgent_c84b20.h"

// Moves the two points of a capsule body into the world.
inline void TransformCapsule(const hkpCdBody& a_body, hkVector4* a_points)
{
    const hkpCapsuleShape* const capsule = static_cast<const hkpCapsuleShape*>(a_body.shape);
    TransformPoints(*static_cast<const hkTransform*>(a_body.motion), capsule->vertices, kCapsulePoints, a_points);
}

// Keeps the contact points of the two capsules in step with what the contact manager knows.
void hkpCapsuleCapsuleAgent::processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const CollisionInput_c85ad0& a_input, hkpProcessCollisionOutput& a_output)
{
    hkMonitorStream::GetInstance().AddTimerEvent(g_timerNameCapsuleCapsule);

    hkContactPoint points[kContactPoints];
    for (std::int32_t i = 0; i < kContactPoints; i++) {
        points[i].separatingNormal(3) = a_input.tolerance;
    }

    const hkpCapsuleShape* const capsuleA = static_cast<const hkpCapsuleShape*>(a_bodyA.shape);
    const hkpCapsuleShape* const capsuleB = static_cast<const hkpCapsuleShape*>(a_bodyB.shape);
    hkVector4 pointsA[kCapsulePoints];
    hkVector4 pointsB[kCapsulePoints];
    TransformCapsule(a_bodyA, pointsA);
    TransformCapsule(a_bodyB, pointsB);
    CollideCapsules(pointsA, capsuleA->radius, pointsB, capsuleB->radius, points);

    for (std::int32_t i = 0; i < kContactPoints; i++) {
        if (a_input.tolerance > points[i].separatingNormal(3)) {
            if (contactPointIds[i] == kNoContactPoint) {
                contactPointIds[i] = contactMgr->AddContactPoint(a_bodyA, a_bodyB, a_input, a_output, nullptr, points[i]);
                if (contactPointIds[i] == kNoContactPoint) {
                    continue;
                }
            }
            hkpProcessCdPoint& point = *a_output.firstFreeContactPoint.storage++;
            point.contact.position = points[i].position;
            point.contact.separatingNormal = points[i].separatingNormal;
            point.contactPointId.storage = contactPointIds[i];
        } else if (contactPointIds[i] != kNoContactPoint) {
            contactMgr->RemoveContactPoint(contactPointIds[i], *a_output.constraintOwner);
            contactPointIds[i] = kNoContactPoint;
        }
    }
    hkMonitorStream::GetInstance().AddTimerEvent(g_timerEnd);
}
