// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpSimulationIsland_b61da0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb61da0 hkpWorld::RequestIslandDeactivation
// CI hash: 0xb61da0 ?RequestIslandDeactivation@hkpWorld@@QEAAXPEAVhkpSimulationIsland@@@Z
// Adapted bodies: none
#include "hkpWorld_b61da0.h"

// Marks the island of bodies to be put to rest later.
void hkpWorld::RequestIslandDeactivation(hkpSimulationIsland* a_island)
{
    a_island->activeMark = 0;
    PutIslandOnDirtyList(a_island);
}
