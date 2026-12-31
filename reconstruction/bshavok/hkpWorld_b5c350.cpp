// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb5c350 hkpWorld::RemovePendingEntities
// CI hash: 0xb5c350 ?RemovePendingEntities@hkpWorld@@QEAAXXZ
// Adapted bodies: none
#include "hkpWorld_b5c350.h"

// The count may be higher than the room in the buffer; the rest was not noted.
void hkpWorld::RemovePendingEntities()
{
    std::int32_t numEntities = pendingEntities->numEntities;
    if (numEntities >= 128) {
        numEntities = 128;
    }
    for (std::int32_t i = 0; i < numEntities; i++) {
        RemoveEntity(this, pendingEntities->entities[i]);
    }
    pendingEntities->numEntities = 0;
}
