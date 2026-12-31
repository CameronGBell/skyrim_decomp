// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7a310 hkpSimulationIsland::RemoveLowQuality
// CI hash: 0xb7a310 ?RemoveLowQuality@hkpSimulationIsland@@QEAAXHHAEAH@Z
// Adapted bodies: none
#include "hkpSimulationIsland_b7a310.h"

// Removes entities at or above the limit as long as memory is short.
void hkpSimulationIsland::RemoveLowQuality(std::int32_t a_limit, std::int32_t a_numBytes, std::int32_t& a_highest)
{
    for (std::int32_t i = entities._size - 1; i >= 0; i--) {
        hkpEntity*         entity = entities._data[i];
        const std::int32_t quality = entity->quality;
        if (quality >= a_limit) {
            world->removeEntity(entity);
            if (!hkMemorySystem::GetInstance().IsShortOf(a_numBytes)) {
                break;
            }
        } else {
            a_highest = a_highest > quality ? a_highest : quality;
        }
    }
}
