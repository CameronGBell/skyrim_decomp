// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpWorld_b65e30.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb65e30 hkpShapePhantom::SetTransform
// CI hash: 0xb65e30 ?SetTransform@hkpShapePhantom@@QEAAXAEBUhkTransform@@@Z
// Adapted bodies: none
#include "hkpShapePhantom_b65e30.h"

// Moves the phantom, and its box if it is in a world.
void hkpShapePhantom::SetTransform(const hkTransform& a_transform)
{
    transform = a_transform;
    if (world) {
        hkAabb box;
        shape->GetAabb(a_transform, world->collisionInput->tolerance * 0.5f, box);
        UpdateBroadPhase(box);
    }
}
