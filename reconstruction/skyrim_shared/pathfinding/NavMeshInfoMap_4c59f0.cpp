// Source exposure: mixed (sibling names and adapted table helpers through the included header; community headers; CrashLogger PDB names and layouts; the pinned image listing and its run-time type information; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c59f0 NavMeshInfoMap::ClearNavMeshInfoMaps
// CI hash: 0x4c59f0 ?ClearNavMeshInfoMaps@NavMeshInfoMap@@QEAAXXZ
// Adapted bodies: none
#include "NavMeshInfoMap_4c59f0.h"

// Deletes every info and every list of a cell, empties both tables and marks the map as altered.
void NavMeshInfoMap::ClearNavMeshInfoMaps()
{
    AutoMemContext   context(kNavMeshInfoMemContext);
    BSWriteLockGuard guard(mapLock);

    ClearKeySet(g_keySet20b31d8);

    NavMeshInfoHashTable<std::uint32_t, NavMeshInfo*>::iterator infoPlace(infoMap);
    while (infoPlace.current != infoMap.end()) {
        std::uint32_t formID;
        NavMeshInfo*  info;
        infoMap.GetNext(infoPlace, formID, info);
        delete info;
    }
    ClearTable(infoMap, VisitInfo_4c7b90);

    NavMeshInfoHashTable<std::uint64_t, NavmeshInfoArray*>::iterator cellPlace(ckNavMeshInfoMap);
    while (cellPlace.current != ckNavMeshInfoMap.end()) {
        std::uint64_t     cellKey;
        NavmeshInfoArray* cellInfos;
        ckNavMeshInfoMap.GetNext(cellPlace, cellKey, cellInfos);
        delete cellInfos;
    }
    ClearTable(ckNavMeshInfoMap, VisitCell_4c7ba0);

    SetAltered(true);
}
