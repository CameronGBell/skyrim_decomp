// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpWorld_b65e30.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb65eb0 hkpShapePhantom::SetPosition
// CI hash: 0xb65eb0 ?SetPosition@hkpShapePhantom@@QEAAXAEBUhkVector4@@M@Z
// Adapted bodies: none
#include "hkpShapePhantom_b65eb0.h"

// Moves the phantom without turning it, and its box if it is in a world.
void hkpShapePhantom::SetPosition(const hkVector4& a_position, float a_extraTolerance)
{
    transform.translation.quad = a_position.quad;
    if (world) {
        hkAabb box;
        const float tolerance = world->collisionInput->tolerance * 0.5f + a_extraTolerance;
        shape->GetAabb(transform, tolerance, box);
        UpdateBroadPhase(box);
    }
}
