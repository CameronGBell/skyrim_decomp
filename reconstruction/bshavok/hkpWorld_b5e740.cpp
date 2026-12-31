// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; through hkpMotion_b4f3d0.h, the sources named there, with CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb5e740 hkpWorld::Functionb5e740
// CI hash: 0xb5e740 ?Functionb5e740@hkpWorld@@QEAAXPEAVhkpEntity@@H@Z
// island, islands, found, created, activate: GUESS(low)
// Adapted bodies: none
#include "hkpWorld_b5e740.h"

// Adds an entity to an island of the world: a fixed one to the fixed island; when the world wants islands, another one to an active island with
// room for it or to a new island, which is active or inactive as a_activation says; otherwise to the first active island.
void hkpWorld::Functionb5e740(hkpEntity* a_entity, std::int32_t a_activation)
{
    a_entity->world = this;
    if (a_entity->motion.type == kFixedMotion) {
        fixedIsland->AddEntity(a_entity);
        return;
    }

    hkpSimulationIsland* island;
    if (wantSimulationIslands) {
        const bool activate = a_activation == kActivate;
        hkArray<hkpSimulationIsland*>* islands;
        if (activate) {
            islands = &activeSimulationIslands;
            hkpSimulationIsland* const found = FindIslandToMerge(*islands, kSizeToAdd, nullptr);
            if (found) {
                found->AddEntity(a_entity);
                return;
            }
        } else {
            islands = &inactiveSimulationIslands;
        }
        hkpSimulationIsland* const created = new hkpSimulationIsland(this);
        created->activeMark = activate;
        created->isInActiveIslandsArray = activate;
        created->storageIndex = static_cast<std::uint16_t>(islands->_size);
        created->splitCheckFrameCounter = static_cast<std::uint8_t>(created->storageIndex);
        islands->pushBack(created);
        island = created;
    } else {
        island = activeSimulationIslands[0];
    }
    island->AddEntity(a_entity);
    island->splitCheckFrameCounter = static_cast<std::uint8_t>(a_entity->uid);
}
