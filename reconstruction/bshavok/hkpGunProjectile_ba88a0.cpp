// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpGunProjectile_ba87e0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba88a0 hkpGunProjectile::DestroyThis
// CI hash: 0xba88a0 ?DestroyThis@hkpGunProjectile@@QEAAXXZ
// Adapted bodies: none
#include "hkpGunProjectile_ba88a0.h"

// Takes the body out of the world and stops listening to it.
void hkpGunProjectile::DestroyThis()
{
    if (body) {
        body->world->removeEntity(body);
        if (flags & kListening) {
            body->RemoveContactListener(this);
        }
    }
}
