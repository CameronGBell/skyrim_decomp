// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through bhkRigidBody_1081450.h, hkVector4_1081450.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1081450 bhkRigidBodyT::SetPosition
// CI hash: 0x1081450 ?SetPosition@bhkRigidBodyT@@UEAAXAEBUhkVector4@@@Z
// Adapted bodies: none
#include "bhkRigidBodyT_1081450.h"

// Places the body so that the object of the scene, which has an offset from it, gets to this position.
void bhkRigidBodyT::SetPosition(const hkVector4& a_position)
{
    if (object) {
        hkQuaternion objectRotation;
        GetRotation(objectRotation);
        hkVector4 bodyPosition;
        bodyPosition.quad = _mm_add_ps(Rotate(objectRotation.vec, translation.quad), a_position.quad);  // adds all lanes at once
        bhkRigidBody::SetPosition(bodyPosition);
    }
}
