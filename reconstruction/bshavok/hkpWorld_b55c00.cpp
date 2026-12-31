// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; FNV sibling names and sibling symbol-map names, also through the included headers; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb55c00 hkpWorld::addAction
// Adapted bodies: none
#include "hkpWorld_b55c00.h"

// Puts the action on every entity that it works on and on one simulation island, merging the islands of the entities that
// move. While the world is locked, the action waits in its queue and the result is null.
hkpAction* hkpWorld::addAction(hkpAction* a_action)
{
    if (criticalOperationsLockCount) {
        AddActionOperation operation;
        operation.type = WorldOperation::kAddAction;
        operation.action = a_action;
        QueueOperation(operation);
        return nullptr;
    }
    a_action->AddReference();
    criticalOperationsLockCount++;

    ActionEntities_b55c00 entities;
    a_action->GetEntities(entities);
    a_action->world = this;

    hkpEntity* firstEntity = nullptr;
    for (int i = 0; i < entities._size; ++i) {
        entities._data[i]->actions.PushBack(a_action);
        hkpEntity* const entity = entities._data[i];
        hkpSimulationIsland* const island = entity->simulationIsland;
        if (island->storageIndex != 0xFFFF) {
            if (!firstEntity) {
                firstEntity = entity;
                island->AddAction(a_action);
            } else if (firstEntity->simulationIsland != island) {
                hkpWorldOperationUtil::mergeIslands(this, firstEntity, entity);
            }
        }
    }
    if (!firstEntity) {
        entities._data[0]->simulationIsland->AddAction(a_action);
    }

    UnlockCriticalOperations();
    hkpWorldCallbackUtil::fireActionAdded(this, a_action);
    return a_action;
}
