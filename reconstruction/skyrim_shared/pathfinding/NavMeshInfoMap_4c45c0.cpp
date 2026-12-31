// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c45c0 NavMeshInfoMap::RemapFormIDs
// CI hash: 0x4c45c0 ?RemapFormIDs@NavMeshInfoMap@@QEAAXAEAVFormIDRemapper_4c45c0@@@Z
// Adapted bodies: none
#include "NavMeshInfoMap_4c45c0.h"

// Gives the form IDs in all infos and in the keys of both maps their new values. An entry whose key changes is taken out
// during the walk and stored again under the new key afterwards, so that the walk does not meet it twice.
void NavMeshInfoMap::RemapFormIDs(FormIDRemapper_4c45c0& a_remapper)
{
    AutoMemContext context(kNavMeshInfoMemContext);

    ScrapArray_4c45c0<BSNavmeshInfo*> movedInfos(kExpectedChanges);
    ScrapArray_4c45c0<std::uint32_t>  newIDs(kExpectedChanges);

    auto infoPosition = infoMap.begin();
    while (infoPosition != infoMap.end()) {
        std::uint32_t  oldID = 0;
        BSNavmeshInfo* info = nullptr;
        infoMap.GetAt(infoPosition, oldID, info);
        info->RemapFormIDs(a_remapper);

        std::uint32_t newID = oldID;
        a_remapper.Remap(newID);
        if (newID != oldID) {
            movedInfos.Add(info);
            newIDs.Add(newID);
            infoPosition = infoMap.RemoveAt(infoPosition);
        } else {
            ++infoPosition;
        }
    }

    for (std::uint32_t i = 0; i < movedInfos.size(); ++i) {
        infoMap.SetAt(newIDs[i], movedInfos[i]);
    }

    ScrapArray_4c45c0<NavmeshInfoArray*> movedCells(kExpectedChanges);
    ScrapArray_4c45c0<std::uint64_t>     newKeys(kExpectedChanges);

    auto cellPosition = ckNavMeshInfoMap.begin();
    while (cellPosition != ckNavMeshInfoMap.end()) {
        std::uint64_t     key = 0;
        NavmeshInfoArray* infos = nullptr;
        ckNavMeshInfoMap.GetAt(cellPosition, key, infos);
        if (infos) {
            const std::uint32_t oldSpaceID = static_cast<std::uint32_t>(key >> 32);
            std::uint32_t newSpaceID = oldSpaceID;
            a_remapper.Remap(newSpaceID);
            if (newSpaceID != oldSpaceID) {
                movedCells.Add(infos);
                newKeys.Add((static_cast<std::uint64_t>(newSpaceID) << 32) | static_cast<std::uint32_t>(key));
                cellPosition = ckNavMeshInfoMap.RemoveAt(cellPosition);
            } else {
                ++cellPosition;
            }
        } else {
            cellPosition = ckNavMeshInfoMap.RemoveAt(cellPosition);
        }
    }

    for (std::uint32_t i = 0; i < movedCells.size(); ++i) {
        ckNavMeshInfoMap.SetAt(newKeys[i], movedCells[i]);
    }
}
