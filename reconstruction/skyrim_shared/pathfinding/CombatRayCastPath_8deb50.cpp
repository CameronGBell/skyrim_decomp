// Source exposure: mixed (the pinned image listing; through CombatRayCastPath_8de410.h, the sources named there; the declarations of BSPathBuilder_1207e10.h, whose sources are named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8deb50 CombatRayCastPath::BuildPath
// CI hash: 0x8deb50 ?BuildPath@CombatRayCastPath@@QEAAXAEAUBSRayCastPathRequest@@@Z
// Adapted bodies: none
#include "CombatRayCastPath_8deb50.h"

// Searches a path with rays until the search has a result, and keeps the points of a path that was found.
void CombatRayCastPath::BuildPath(BSRayCastPathRequest& aRequest)
{
    BSRayCastPath          path;
    BSPathingSearchRayCast search;
    result = RAYCASTPATH_RESULT::kNone;
    while (result == RAYCASTPATH_RESULT::kNone) {
        result = search.BuildPath(aRequest, path);
    }
    if (result == RAYCASTPATH_RESULT::kSuccess) {
        CopyNodes4f3370(path.Nodes, pathNodes);
    }
}
