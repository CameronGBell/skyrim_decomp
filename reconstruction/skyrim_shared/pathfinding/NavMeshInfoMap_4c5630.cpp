// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c5630 NavMeshInfoMap::AddNavMeshInfo
// Adapted bodies: NavMeshInfoMap::AddNavMeshInfo, from f4blk_140740000_f_f4.cpp:487 of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "NavMeshInfoMap_4c5630.h"

// Puts an info into the map by the form ID of its mesh, and into the table of its cell once that table is in use.
void NavMeshInfoMap::AddNavMeshInfo(BSNavmeshInfo* apNavMeshInfo)
{
    AutoMemContext   context(kNavMeshInfoMemContext);
    BSWriteLockGuard lock(mapLock);

    infoMap.table.SetAt(apNavMeshInfo->GetID(), apNavMeshInfo);
    if (init) {
        AddInfoToCellKeyMap(apNavMeshInfo);
    }
    SetAltered(true);
}
