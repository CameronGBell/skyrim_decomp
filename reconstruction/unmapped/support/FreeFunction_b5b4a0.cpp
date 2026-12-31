// Source exposure: mixed (pinned image listing and repository declarations through hkpCdBody_b3fce0.h, with the sources credited there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb5b4a0 CollectWorldSystems
// CI hash: 0xb5b4a0 ?CollectWorldSystems@@YAXPEAVSystemSource@@AEAU?$hkArray@PEAVPhysicsSystem@@@@@Z
// Adapted bodies: none
#include "FreeFunction_b5b4a0.h"

// Keep a separate system for inactive bodies only when some were found.
void CollectWorldSystems(SystemSource* world, hkArray<PhysicsSystem*>& systems)
{
    PhysicsSystem* inactive = new PhysicsSystem;
    PhysicsSystem* system = nullptr;
    if (CollectInactiveBodies(world, inactive)) {
        inactive->active = false;
        systems.PushBack(g_containerHeapAllocator, inactive);
    } else {
        system = inactive;
    }
    if (!system) {
        system = new PhysicsSystem;
    }
    systems.PushBack(g_containerHeapAllocator, system);
    CollectActiveBodies(world, system);
    world->GatherFirst(system);
    world->GatherSecond(system);
    world->AddActionsTo(system);
}
