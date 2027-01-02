// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5254b0 Function5254b0
// CI hash: 0x5254b0 ?Function5254b0@@YAXPEAUBGSWaterUpdateI@@PEAUWaterBodyWrapper5254b0@@@Z
// Adapted bodies: none.
#include "FreeFunction_5254b0.h"

// Queries current physics penetrations for a placeable water body and reconciles the tracked collidable list.
void Function5254b0(BGSWaterUpdateI* a_water, WaterBodyWrapper5254b0* a_wrapper)
{
    if (!a_wrapper) {
        return;
    }

    bhkPlaceableWater* const waterObject = a_wrapper->object;
    if (!waterObject) {
        return;
    }

    hkpWorld* const world = waterObject->world;
    if (!world) {
        return;
    }

    PairCollector5254b0 collector;
    {
        WorldLockGuard5254b0 readLock(world, 0);
        world->getPenetrations(&waterObject->collidable, world->collisionInputC8, &collector);
    }

    const std::uint32_t pairCount = static_cast<std::uint32_t>(collector.hits.size);
    const std::uint32_t trackedCount = a_water->trackedBodies.size;
    ScrapArray5254b0 trackedCollidables(trackedCount, false);

    for (std::uint32_t i = 0; i < trackedCount; ++i) {
        CollectCollidables5254b0(a_water->trackedBodies.data[i], &trackedCollidables);
    }

    for (std::int32_t i = 0; i < collector.hits.size; ++i) {
        if (trackedCollidables.Find(collector.hits.data[i].collidableB) == static_cast<std::uint32_t>(-1)) {
            a_water->AddOverlappingCollidable(collector.hits.data[i].collidableB);
        }
    }

    for (std::uint32_t i = 0; i < trackedCollidables.size; ++i) {
        bool found = false;
        for (std::uint32_t j = 0; !found && j < pairCount; ++j) {
            if (collector.hits[static_cast<std::int32_t>(j)].collidableB == trackedCollidables.data[i]) {
                found = true;
            }
        }
        if (!found) {
            a_water->RemoveOverlappingCollidable(trackedCollidables.data[i]);
        }
    }
}
