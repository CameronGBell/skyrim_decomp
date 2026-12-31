// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkpSimulationIsland_b61da0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb62160 hkpWorld::FindIslandToMerge
// CI hash: 0xb62160 ?FindIslandToMerge@hkpWorld@@QEBAPEAVhkpSimulationIsland@@AEBU?$hkArray@PEAVhkpSimulationIsland@@@@HPEBV2@@Z
// Adapted bodies: none
#include "hkpWorld_b62160.h"

// An island with the active mark that is still small enough together with what is to be added. It is marked as sparse.
hkpSimulationIsland* hkpWorld::FindIslandToMerge(const hkArray<hkpSimulationIsland*>& a_islands, std::int32_t a_size, const hkpSimulationIsland* a_exclude) const
{
    if (a_size < minDesiredIslandSize && wantOldStyleIslands) {
        for (std::int32_t i = a_islands._size - 1; i >= 0; i--) {
            hkpSimulationIsland* island = a_islands._data[i];
            if (a_exclude != island) {
                const std::int32_t numEntities = island->numEntities;
                const std::int32_t numConstraints = island->numConstraints;
                if (island->activeMark) {
                    const std::int32_t larger = numEntities > numConstraints ? numEntities : numConstraints;
                    if (larger + a_size < minDesiredIslandSize) {
                        island->isSparse = 1;
                        return island;
                    }
                }
            }
        }
    }
    return nullptr;
}
