// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, the neighbouring FreeFunction_b5d010 unit, community declarations, CrashLogger PDB names, the sibling symbol map and FNV and Fallout 3 sibling declarations through shared headers).
// Code origin: original reconstruction of the fixed island walk, inactive island loop after FreeFunction_b5d010 (MIT).
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb5d280 CollectInactiveBodies
// Adapted bodies: inactive island loop after Functionb5d010 in FreeFunction_b5d010.cpp (MIT).
#include "FreeFunction_b5d280.h"

// Add fixed and inactive bodies, omitting a shapeless first entry in the fixed island.
hkBool CollectInactiveBodies(const hkpWorld_b5cf30* a_world, ReferenceListb7ae20* a_bodies)
{
    hkBool haveFixed = false;
    const auto* fixed = a_world->fixedIsland;
    if (fixed) {
        for (std::int32_t i = 0; i < fixed->entities._size; ++i) {
            if (i != 0 || fixed->entities._data[i]->shape) {
                a_bodies->Add(fixed->entities._data[i]);
            }
        }
        haveFixed = fixed->entities._size > 0;
    }

    const auto& islands = a_world->inactiveSimulationIslands;
    for (auto** island = islands._data; island != islands._data + islands._size; ++island) {
        const auto& bodies = (*island)->entities;
        for (std::int32_t i = 0; i < bodies._size; ++i) {
            a_bodies->Add(bodies._data[i]);
        }
    }
    return islands._size > 0 || haveFixed;
}
