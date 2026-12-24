// Source exposure: mixed (the pinned image listing; through FreeFunction_4dcf90.h, CrashLogger PDB names and layouts and CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing as a twin of 0x4dcf90 (unmapped/support/FreeFunction_4dcf90): source copied, callee and array type replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4dd150 Function4dd150
// CI hash: 0x4dd150 ?Function4dd150@@YA_NPEAUBSNavmeshInfo@@PEAPEAV?$BSScrapArray@PEAUBSNavmeshInfo@@@@@Z
// Adapted bodies: Function4dcf90 from reconstruction/unmapped/support/FreeFunction_4dcf90.cpp, same change, MIT
#include "FreeFunction_4dd150.h"

// Adds a navmesh info to the array and, if it was not there yet, the info of every loaded navmesh that can be reached from it through adjacent ones.
// Returns false only when there is no navmesh info.
bool Function4dd150(BSNavmeshInfo* a_info, BSScrapArray<BSNavmeshInfo*>** a_infos)
{
    bool result = a_info != nullptr;
    if (a_info && AddNavmeshInfo_4ded60(a_infos, a_info) == 1) {
        for (std::uint16_t i = 0; result && i < a_info->adjacentMeshCount; ++i) {
            auto* const map = static_cast<BSNavmeshInfoMap_4dcf90*>(bsNavmeshInfoMapInstance);
            BSNavmeshInfo* const adjacent = map->GetNavmeshInfo(a_info->adjacentMeshesArray ? a_info->adjacentMeshesArray[i] : 0);
            if (adjacent && adjacent->navMesh) {
                result = result && Function4dd150(adjacent, a_infos);
            }
        }
    }
    return result;
}
