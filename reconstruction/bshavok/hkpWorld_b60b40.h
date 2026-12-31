// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names and community declarations and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// hkpWorld, PutIslandOnDirtyList, CollectActions: declared and labelled in hkpWorld_b61da0.h
// hkArray, hkMemoryAllocator, g_containerHeapAllocator, PushBack, BufFree: declared and labelled in hkpCdBody_b3fce0.h
// hkpAction, hkpEntity, GetEntities, simulationIsland, actions, motionType: declared and labelled in hkpAction_ba29d0.h
// hkpSimulationIsland, RemoveAction_b7be10, actionListCleanupNeeded: declared and labelled in hkpSimulationIsland_b61da0.h
// ActionEntities_b60b40, storage, allocator, a_entity, a_out, island, i, action, entities, detach, j, other: GUESS(low)
#pragma once

#include "hkpWorld_b61da0.h"
#include "hkpAction_ba29d0.h"

// The hkInplaceArray in hkpSimulationIsland_b7ba70.h uses another hkArray and lacks heap cleanup.
// This buffer uses the array accepted by GetEntities and releases any overflow storage.
struct ActionEntities_b60b40 : hkArray<hkpEntity*>
{
    // Start with room for sixteen entities.
    ActionEntities_b60b40()
    {
        _data = storage;
        _size = 0;
        _capacityAndFlags = static_cast<int>(0x80000010u);
    }

    // Free any larger allocation made by the action.
    ~ActionEntities_b60b40()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkMemoryAllocator& allocator = g_containerHeapAllocator;
            allocator.BufFree(_data, (_capacityAndFlags & 0x3FFFFFFF) * sizeof(hkpEntity*));
        }
    }

    hkpEntity* storage[16];
};
