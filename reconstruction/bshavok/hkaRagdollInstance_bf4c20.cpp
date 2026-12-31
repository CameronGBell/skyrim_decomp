// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpRigidBody_bf4c20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf4c20 hkaRagdollInstance::AddToWorld
// CI hash: 0xbf4c20 ?AddToWorld@hkaRagdollInstance@@QEAAHPEAVhkpWorld@@UhkBool@@@Z
// Adapted bodies: none
#include "hkaRagdollInstance_bf4c20.h"

// Adds all bodies at once and then the constraints. The result is one when the ragdoll is in a world already.
std::int32_t hkaRagdollInstance::AddToWorld(hkpWorld* a_world, hkBool a_updateFilter)
{
    if (GetWorld()) {
        return 1;
    }
    a_world->AddEntityBatch(bodies._data, bodies._size, 1);
    AddConstraints(a_world, constraints);
    if (a_updateFilter) {
        const std::int32_t numBodies = bodies._size;
        for (std::int32_t i = 0; i < numBodies; i++) {
            a_world->UpdateCollisionFilterOnEntity(bodies._data[i], 1, 0);
        }
    }
    return 0;
}
