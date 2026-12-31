// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information, sibling symbol map and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1200960 BSPathingLOSGridMap_1200960::Function1200960
// CI hash: 0x1200960 ?Function1200960@BSPathingLOSGridMap_1200960@@QEAA_NAEBV?$BSTSmartPointer@VBSPathingLOSMap_1200960@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
#include "BSPathingLOSGridMap_1200960.h"

// guess: takes the values of a line-of-sight map over into the grids of its navmeshes and makes the grids that are missing. Always returns true.
bool BSPathingLOSGridMap_1200960::Function1200960(const BSTSmartPointer<BSPathingLOSMap_1200960>& a_losMap)
{
    lock.LockForWrite();
    for (std::uint32_t i = 0; i < a_losMap->objects.size; ++i) {
        BSTSmartPointer<BSNavmesh> navMesh = a_losMap->objects[i];
        BSPathingLOSGrid_1200960* grid;
        if (!grids.Find(navMesh->QNavmeshID(), grid)) {
            grid = new BSPathingLOSGrid_1200960(navMesh->Function11deea0());
            grids.SetAt(navMesh->QNavmeshID(), grid);
        }
        grid->Function1201660(a_losMap);
    }

    // guess: a map without values counts as fully seen.
    const std::uint32_t valueCount = a_losMap->seenCount + a_losMap->unseenCount;
    seenShare = valueCount != 0 ? static_cast<float>(a_losMap->seenCount) / static_cast<float>(valueCount) : 1.0f;
    lock.UnlockForWrite();
    return true;
}
