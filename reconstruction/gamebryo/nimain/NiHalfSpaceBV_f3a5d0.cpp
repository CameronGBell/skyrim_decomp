// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: FindHalfSpaceSphereContact and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf3a5d0 FindHalfSpaceSphereContact
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_o2.cpp:419
// Adapted bodies: FindHalfSpaceSphereContact and the inline helpers of the header, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// relative, speed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "NiHalfSpaceBV_f3a5d0.h"

// Finds when and where a moving sphere first touches a moving half space; false when they do not meet within the duration.
bool FindHalfSpaceSphereContact(float duration, const NiHalfSpaceBV& halfSpace, const CollisionVector& planeVelocity, const NiSphereBV& sphere,
                                const CollisionVector& sphereVelocity, float& contactTime, CollisionVector& contact, bool calcNormals,
                                CollisionVector& planeNormal, CollisionVector& sphereNormal)
{
    const CollisionPlane& plane = halfSpace.plane;
    float distance = plane.Distance(sphere.center);
    if (distance >= -sphere.radius) {
        // They touch already: the contact is the center of the sphere dropped onto the plane.
        contactTime = 0.0f;
        contact = plane.normal;
        contact *= -distance;
        contact += sphere.center;
        if (calcNormals) {
            sphereNormal = plane.normal;
            planeNormal = sphereNormal;
            planeNormal *= -1.0f;
        }
        return true;
    }

    CollisionVector relative;
    relative = sphereVelocity;
    relative -= planeVelocity;
    float speed = plane.normal.Dot(relative);
    if (!(speed > 0.0f && distance + speed * duration >= -sphere.radius)) {
        return false;
    }

    contactTime = -((sphere.radius + distance) / speed);
    if (calcNormals) {
        sphereNormal = plane.normal;
        planeNormal = sphereNormal;
        planeNormal *= -1.0f;
    }
    // NOTE: original reads the normal of the sphere here even when no normals were asked for, so the caller must have filled it.
    CollisionVector offset;
    offset = sphereNormal;
    offset *= sphere.radius;
    contact = sphereVelocity;
    contact *= contactTime;
    contact += offset;
    contact += sphere.center;
    return true;
}
