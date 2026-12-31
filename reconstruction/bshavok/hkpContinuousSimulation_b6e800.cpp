// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb6e800 hkpContinuousSimulation::ApplyActions
// CI hash: 0xb6e800 ?ApplyActions@hkpContinuousSimulation@@QEAAXXZ
// Adapted bodies: none
#include "hkpContinuousSimulation_b6e800.h"

// Runs the actions of every island that moves.
void hkpContinuousSimulation::ApplyActions()
{
    const hkArray<hkpSimulationIsland*>& islands = world->activeIslands;
    for (std::int32_t i = 0; i < islands._size; i++) {
        const hkArray<hkpAction*>& actions = islands._data[i]->actions;
        for (std::int32_t j = 0; j < actions._size; j++) {
            actions._data[j]->ApplyAction(world->stepInfo);
        }
    }
}
