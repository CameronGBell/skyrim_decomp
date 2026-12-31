// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpSimulationIsland_b61da0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb61ea0 hkpWorld::RequestIslandActivation
// CI hash: 0xb61ea0 ?RequestIslandActivation@hkpWorld@@QEAAXPEAVhkpSimulationIsland@@@Z
// Adapted bodies: none
#include "hkpWorld_b61ea0.h"

// Marks the island of bodies to be woken later.
void hkpWorld::RequestIslandActivation(hkpSimulationIsland* a_island)
{
    if (!a_island->activeMark && a_island->isInActiveIslandsArray) {
        a_island->tryToIncreaseIslandSizeMark = 1;
    }
    a_island->activeMark = 1;
    PutIslandOnDirtyList(a_island);
}
