// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb987a0 hkpCharacterRigidBody::~hkpCharacterRigidBody
// CI hash: 0xb987a0 ??1hkpCharacterRigidBody@@UEAA@XZ
// Adapted bodies: none
#include "hkpCharacterRigidBody_b987a0.h"

// Leaves the body and lets go of it.
hkpCharacterRigidBody::~hkpCharacterRigidBody()
{
    if (listener) {
        listener->RemoveReference();
    }
    body->RemoveEntityListener(this);
    std::uint64_t value;
    RemoveProperty(body, value, 0x1130);
    body->RemoveReference();
}
