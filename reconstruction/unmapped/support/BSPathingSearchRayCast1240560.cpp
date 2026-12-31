// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB layouts; community declarations and names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through BSPathingLocation.h, full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1240560 BSPathingSearchRayCast1240560::StartCast
// CI hash: 0x1240560 ?StartCast@BSPathingSearchRayCast1240560@@QEAA_NXZ
// Adapted bodies: none
#include "BSPathingSearchRayCast1240560.h"

namespace
{
// The collision layer and group that the rays of a path search use.
constexpr std::uint32_t kPathingRayFilter = 0x3002A;
}

// Makes what the rays of the search need; false when the cell has no physics world.
bool BSPathingSearchRayCast1240560::StartCast()
{
    world = start->location.GetPathingCell()->GetBhkWorld();
    if (!world) {
        return false;
    }

    MakeAabbCache();
    pickData = new bhkPickData1240560;
    pickData->rayInput.filterInfo = kPathingRayFilter;
    pickData->aabbCache = aabbCache;
    collector = new hkpClosestRayHitCollector;
    pickData->SetCollector(collector);
    return true;
}
