// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information, sibling names, sibling symbol data and 2013 map names through the included headers).
// Code origin: drafted from the pinned image listing, except the bodies that the header names under Adapted bodies; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12010e0 BSPathingLOSGridMap::Setup
// Adapted bodies: none in this file; the header names its own
#include "BSPathingLOSGridMap_12010e0.h"

// guess: brings the grids of the given navmeshes up to date and makes the grids that are missing. Always returns true.
bool BSPathingLOSGridMap::Setup(BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshes)
{
    lock.LockForWrite();
    for (std::uint32_t i = 0; i < a_navMeshes.size(); ++i) {
        BSTSmartPointer<BSNavmesh> navMesh = a_navMeshes[i];
        BSPathingLOSGrid*          grid;
        if (grids.Find(navMesh->QNavmeshID(), grid)) {
            grid->Setup(navMesh);
        } else {
            grid = new BSPathingLOSGrid(navMesh);
            grids.SetAt(navMesh->QNavmeshID(), grid);
        }
    }
    lock.UnlockForWrite();
    return true;
}
