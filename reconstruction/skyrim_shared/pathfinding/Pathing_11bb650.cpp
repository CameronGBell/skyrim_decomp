// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose functions cited in Pathing.h count as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bb650 Pathing_11bb650::Function11bb650
// CI hash: 0x11bb650 ?Function11bb650@Pathing_11bb650@@QEAA_NAEBV?$BSTSmartPointer@VBSPathingLOSGridMap_11bb650@@@@AEAV?$BSScrapArray@VBSPathingLocation@@@@PEAV?$BSScrapArray@M@@@Z
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11bb650.h"

// guess: brings line-of-sight grids up to date with what a set of viewers sees; false when the grids cover no area.
bool Pathing_11bb650::Function11bb650(const BSTSmartPointer<BSPathingLOSGridMap_11bb650>& a_gridMap, BSScrapArray<BSPathingLocation>& a_viewers,
    BSScrapArray<float>* a_viewAngles)
{
    AutoMemContext context(kMemContext4E);
    if (a_gridMap->GetRadius() <= 0.0f) {
        return false;
    }

    BSTSmartPointer<BSPathingLOSMap_11bb650> losMap(new BSPathingLOSMap_11bb650(a_gridMap->GetCenter(), a_gridMap->GetRadius()));
    a_gridMap->Function1200650(losMap);

    const std::int32_t viewerCount = a_viewers.size();
    for (std::int32_t i = 0; i < viewerCount; ++i) {
        BSPathingLocation& viewer = a_viewers[i];
        const float viewAngle = a_viewAngles ? (*a_viewAngles)[i] : kNoViewAngle;
        Function11bb8d0(viewer, losMap, true, a_gridMap->GetViewDistance(), viewAngle);
    }

    std::uint32_t seen = 0;
    std::uint32_t unseen = 0;
    for (std::uint32_t i = 0; i < losMap->triangleCount; ++i) {
        const std::int8_t visibility = losMap->visibility[i];
        if (visibility != BSPathingLOSMap_11bb650::kVisibilityUnknown) {
            if (visibility > 0) {
                ++seen;
            } else {
                ++unseen;
            }
        }
    }
    losMap->seenCount = seen;
    losMap->unseenCount = unseen;

    a_gridMap->Function1200960(losMap);
    return true;
}
