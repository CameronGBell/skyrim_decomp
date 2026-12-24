// Source exposure: mixed (the pinned image listing; through FreeFunction_4dcf90.h, CrashLogger PDB names and layouts and CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing as a twin of 0x4dcf90 (unmapped/support/FreeFunction_4dcf90): source copied, callee and array type replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4dd070 Function4dd070
// CI hash: 0x4dd070 ?Function4dd070@@YA_NPEAUBSNavmeshInfo@@PEAPEAV?$BSTArray@V?$BSTSmartPointer@VBSNavmesh@@@@@@@Z
// Adapted bodies: Function4dcf90 from reconstruction/unmapped/support/FreeFunction_4dcf90.cpp, same change, MIT
#include "FreeFunction_4dd070.h"

// Adds a navmesh to the array and, if it was not there yet, every loaded navmesh that can be reached from it through adjacent ones.
// Returns false only when there is no navmesh info.
bool Function4dd070(BSNavmeshInfo* a_info, BSTArray<BSTSmartPointer<BSNavmesh>>** a_navmeshes)
{
    bool result = a_info != nullptr;
    if (a_info && AddNavmesh_4dec50(a_navmeshes, a_info) == 1) {
        for (std::uint16_t i = 0; result && i < a_info->adjacentMeshCount; ++i) {
            auto* const map = static_cast<BSNavmeshInfoMap_4dcf90*>(bsNavmeshInfoMapInstance);
            BSNavmeshInfo* const adjacent = map->GetNavmeshInfo(a_info->adjacentMeshesArray ? a_info->adjacentMeshesArray[i] : 0);
            if (adjacent && adjacent->navMesh) {
                result = result && Function4dd070(adjacent, a_navmeshes);
            }
        }
    }
    return result;
}
