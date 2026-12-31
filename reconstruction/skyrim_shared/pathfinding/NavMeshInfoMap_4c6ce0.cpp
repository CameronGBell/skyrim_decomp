// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:357
// 0x4c6ce0 NavMeshInfoMap::AddInfoToCellKeyMap
// CI hash: 0x4c6ce0 ?AddInfoToCellKeyMap@NavMeshInfoMap@@QEAAXPEAVBSNavmeshInfo@@@Z
// Adapted bodies: NavMeshInfoMap::AddInfoToCellKeyMap, from f4blk_140750000_0_f4_mbstarray.cpp:357 of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the bodies in the header are declared there.
// kNavmeshInfoContext, interior, cell, cellID, worldSpaceID, infos: GUESS(low)
#include "NavMeshInfoMap_4c6ce0.h"

// Files a navmesh description under the cell it lies in. The key is the form ID of an interior cell,
// or the world space and the packed cell coordinates for a cell outdoors.
void NavMeshInfoMap::AddInfoToCellKeyMap(BSNavmeshInfo* a_info)
{
    constexpr std::uint32_t kNavmeshInfoContext = 0x4D;
    AutoMemContext context(kNavmeshInfoContext);

    const TESForm* const     interior = static_cast<PathingCell*>(a_info->pathingCell.get())->GetInteriorCell();
    const PathingCell* const cell = static_cast<PathingCell*>(a_info->pathingCell.get());
    const std::uint32_t      cellID = interior ? interior->formID : static_cast<PathingCell*>(a_info->pathingCell.get())->pathingCellInfo.cellID;

    std::uint32_t worldSpaceID = 0;
    if (!cell->GetInteriorCell()) {
        worldSpaceID = cell->GetWorldSpace()->formID;
    }
    const std::uint64_t key = (static_cast<std::uint64_t>(worldSpaceID) << 32) | cellID;

    NavmeshInfoArray* infos;
    if (!ckNavMeshInfoMap.table.GetAt(key, infos)) {
        infos = new NavmeshInfoArray;
        infos->Add(a_info);
        ckNavMeshInfoMap.table.SetAt(key, infos);
    } else {
        infos->AppendIfAbsent(a_info);
    }
}
