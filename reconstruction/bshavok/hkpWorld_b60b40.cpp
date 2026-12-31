// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names and community declarations and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb60b40 hkpWorld::CollectActions
// Adapted bodies: none.
#include "hkpWorld_b60b40.h"

// Detach actions that only involve this entity and fixed bodies.
void hkpWorld::CollectActions(hkpEntity* a_entity, hkArray<hkpAction*>& a_out)
{
    hkpSimulationIsland* island = a_entity->simulationIsland;
    for (int i = 0; i < a_entity->actions.size; ++i) {
        hkpAction* action = a_entity->actions.data[i];
        ActionEntities_b60b40 entities;
        action->GetEntities(entities);
        bool detach = true;
        for (int j = 0; j < entities._size; ++j) {
            hkpEntity* other = entities._data[j];
            if (other->motionType != 5 && other != a_entity) {
                detach = false;
                break;
            }
        }
        if (detach) {
            a_out.PushBack(g_containerHeapAllocator, action);
            action->AddReference();
            island->RemoveAction_b7be10(action);
            island->actionListCleanupNeeded = 1;
            PutIslandOnDirtyList(island);
        }
    }
}
