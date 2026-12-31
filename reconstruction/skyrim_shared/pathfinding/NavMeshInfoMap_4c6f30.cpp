// Source exposure: mixed (sibling sources; community headers and entry cleanup; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:357
// 0x4c6f30 NavMeshInfoMap::RemoveFromCell
// Adapted bodies: NavMeshInfoMap::RemoveFromCell; the key is built as in AddInfoToCellKeyMap, f4blk_140750000_0_f4_mbstarray.cpp:357 of momusdigital/f4_decomp@ac7151ed (CC0-1.0), the rest follows the image listing; the bodies in the header are declared there.
// kNavmeshInfoContext, interior, cellID, worldSpaceID, key, infos, context: GUESS(low)
// AddInfoToCellKeyMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); key construction adapted from this sibling function
#include "NavMeshInfoMap_4c6f30.h"

// Takes a navmesh description off the list of the cell it lies in, and deletes a list that has become empty. The key is
// the form ID of an interior cell, or the world space ID and cell ID for an outdoor cell.
void NavMeshInfoMap::RemoveFromCell(BSNavmeshInfo* a_info)
{
    constexpr std::uint32_t kNavmeshInfoContext = 0x4D;
    AutoMemContext context(kNavmeshInfoContext);

    const TESForm* const interior = a_info->GetPathingCell()->GetInteriorCell();
    const std::uint32_t cellID = interior ? interior->formID : a_info->GetPathingCell()->pathingCellInfo.cellID;
    const std::uint32_t worldSpaceID = a_info->GetPathingCell()->GetInteriorCell() ? 0 : a_info->GetPathingCell()->GetWorldSpace()->formID;
    const std::uint64_t key = (static_cast<std::uint64_t>(worldSpaceID) << 32) | cellID;

    NavmeshInfoArray* infos = nullptr;
    ckNavMeshInfoMap.table.Lookup(key, infos);
    if (infos && infos->Remove(a_info) && infos->size() == 0) {
        ckNavMeshInfoMap.table.RemoveAt(key, infos);
        delete infos;
    }
}
