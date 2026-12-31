// Source exposure: mixed (community and sibling declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d1360 bhkObstacleRemovalListener::entityRemovedCallback
// CI hash: 0x4d1360 ?entityRemovedCallback@bhkObstacleRemovalListener@@UEAAXPEAVhkpEntity@@@Z
// Adapted bodies: none
#include "bhkObstacleRemovalListener_4d1360.h"

// When a body that is an obstacle leaves the world, the manager handles the reference it belongs to.
void bhkObstacleRemovalListener::entityRemovedCallback(hkpEntity* a_entity)
{
    if (a_entity && a_entity->userData) {
        bhkNiCollisionObject* const      collisionObject = a_entity->userData;
        NavMeshObstacleManager* const    manager = g_obstacleManager21a05a8;
        AutoMemContext                   context(kObstacleMemoryContext);
        BSWriteLockGuard                 guard(g_obstacleLock31ecc80);
        NiPointer<BSNavmeshObstacleData> obstacle;
        const auto* const                entry = manager->ColObjToObstacleMap.Find(collisionObject);
        if (entry) {
            obstacle = entry->second;
            const std::uint32_t  formID = static_cast<ObstacleData4d1360*>(obstacle.get())->owner->formID;
            TESObjectREFR* const reference = Function4db7d0(g_formSource31df208, formID);
            if (reference) {
                Function4c9730(manager, reference);
            }
        }
    }
}
