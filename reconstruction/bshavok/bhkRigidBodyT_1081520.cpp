// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through bhkRigidBody_1081450.h, hkVector4_1081450.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1081520 bhkRigidBodyT::SetRotation
// CI hash: 0x1081520 ?SetRotation@bhkRigidBodyT@@UEAAXAEBUhkQuaternion@@@Z
// Adapted bodies: none
#include "bhkRigidBodyT_1081520.h"

// Turns the body so that the object of the scene, which has an offset from it, gets this rotation.
void bhkRigidBodyT::SetRotation(const hkQuaternion& a_rotation)
{
    hkQuaternion bodyRotation;
    bodyRotation.vec = Multiply(a_rotation.vec, rotation.vec);
    bhkRigidBody::SetRotation(bodyRotation);
}
