// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7b970 hkpSimulationIsland::Functionb7b970
// CI hash: 0xb7b970 ?Functionb7b970@hkpSimulationIsland@@QEAA_NXZ
// Adapted bodies: none
#include "hkpSimulationIsland_b7b970.h"

// Uses a table on the stack of the thread, with one number per entity.
bool hkpSimulationIsland::Functionb7b970()
{
    LocalInts parents(numEntities);
    UnionFind unionFind(parents, numEntities);
    return Functionb7be60(unionFind);
}
