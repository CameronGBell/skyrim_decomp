// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpRigidBody_bf4c20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf4cf0 hkaRagdollInstance::RemoveFromWorld
// CI hash: 0xbf4cf0 ?RemoveFromWorld@hkaRagdollInstance@@QEAAHXZ
// Adapted bodies: none
#include "hkaRagdollInstance_bf4cf0.h"

// Removes the constraints that are in the world and then all bodies. The result is one when there is no world.
std::int32_t hkaRagdollInstance::RemoveFromWorld()
{
    hkpWorld* world = GetWorld();
    if (!world) {
        return 1;
    }
    for (std::int32_t i = 0; i < constraints._size; i++) {
        hkpConstraintInstance* constraint = constraints._data[i];
        if (constraint->owner) {
            world->RemoveConstraint(constraint);
        }
    }
    world->RemoveEntityBatch(bodies._data, bodies._size);
    return 0;
}
