// Source exposure: mixed (sibling sources, through a merged unit; community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c5190 NavMeshInfoMap::BuildListOfConnectedInfos
// CI hash: 0x4c5190 ?BuildListOfConnectedInfos@NavMeshInfoMap@@UEAAXPEBVBSNavmeshInfo@@AEAV?$BSTArray@PEAVBSNavmeshInfo@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none
// worldSpaceKey, it, key, infos, count, i, adjacentCount, j: GUESS(low)
#include "NavMeshInfoMap_4c5190.h"

// Collects the infos that name a mesh as their neighbour, from the interior cell of the mesh or from its world space.
void NavMeshInfoMap::BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results)
{
    BSReadLockGuard guard(mapLock);

    if (!a_info->pathingCell->GetWorldSpace()) {
        NavmeshInfoArray* const infos = GetInteriorCellInfos(a_info->pathingCell->GetCell());
        if (infos) {
            for (std::uint32_t i = 0, count = infos->QSize(); i < count; ++i) {
                const std::uint16_t adjacentCount = (*infos)[i]->adjacentMeshCount;
                for (std::uint16_t j = 0; j < adjacentCount; ++j) {
                    if ((*infos)[i]->GetAdjacentMeshID(j) == a_info->navMeshID) {
                        a_results.Add((*infos)[i]);
                        break;
                    }
                }
            }
        }
    } else {
        const std::uint64_t worldSpaceKey = static_cast<std::uint64_t>(a_info->pathingCell->GetWorldSpace()->formID) << kWorldSpaceKeyShift;

        auto it = ckNavMeshInfoMap.begin();
        while (it != ckNavMeshInfoMap.end()) {
            // BUG: the key of the current entry is never read, so every step looks up key 0 and no cell of a world space is found.
            const std::uint64_t key = 0;
            NavmeshInfoArray*   infos = nullptr;
            ckNavMeshInfoMap.GetAt(key, infos);
            if ((key & kWorldSpaceKeyMask) == worldSpaceKey && infos) {
                for (std::uint32_t i = 0, count = infos->QSize(); i < count; ++i) {
                    const std::uint16_t adjacentCount = (*infos)[i]->adjacentMeshCount;
                    for (std::uint16_t j = 0; j < adjacentCount; ++j) {
                        if ((*infos)[i]->GetAdjacentMeshID(j) == a_info->navMeshID) {
                            a_results.Add((*infos)[i]);
                            break;
                        }
                    }
                }
            }
            ++it;
        }
    }
}
