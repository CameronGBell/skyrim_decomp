// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c5700 NavMeshInfoMap::DetachNavMeshInfo
// CI hash: 0x4c5700 ?DetachNavMeshInfo@NavMeshInfoMap@@QEAAXI@Z
// 0x4c5810 NavMeshInfoMap::DeleteNavMeshInfo
// Adapted bodies: none
#include "NavMeshInfoMap_4c5700.h"

// Takes an info out of the map and out of its cell, but does not delete it.
void NavMeshInfoMap::DetachNavMeshInfo(std::uint32_t a_id)
{
    AutoMemContext   context(kNavMeshInfoMemContext);
    BSWriteLockGuard guard(mapLock);

    NavMeshInfo* info;
    if (infoMap.GetAt(a_id, info)) {
        NavMeshInfo* removed = nullptr;
        infoMap.RemoveAt(a_id, removed);
        if (ckNavMeshInfoMap.size() != 0) {
            RemoveFromCell(info);
        }
        SetAltered(true);
    }
}

// Deletes the info of a navigation mesh. The map counts as altered when the mesh is loaded and comes from a master file.
void NavMeshInfoMap::DeleteNavMeshInfo(std::uint32_t a_id)
{
    AutoMemContext   context(kNavMeshInfoMemContext);
    BSWriteLockGuard guard(mapLock);

    NavMeshInfo* info;
    if (infoMap.GetAt(a_id, info)) {
        if (info->pathingCell) {
            RemoveFromCell(info);
        }

        bool altered = false;

        // Keeps the mesh alive while its info goes away.
        BSTSmartPointer<NavMesh> navMesh;
        navMesh = static_cast<NavMesh*>(info->navMesh);
        if (info->navMesh) {
            const TESFile* const file = navMesh->GetFile(0);
            if (file && file->IsESM()) {
                altered = true;
            }
        }
        delete info;

        NavMeshInfo* removed = nullptr;
        infoMap.RemoveAt(a_id, removed);

        if (altered) {
            SetAltered(true);
        }
    }
}
