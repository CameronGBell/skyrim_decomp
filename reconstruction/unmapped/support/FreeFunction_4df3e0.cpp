// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x4df3e0 Function4df3e0
// Adapted bodies: none
#include "FreeFunction_4df3e0.h"

// Recursively checks whether a navmesh info node can reach the target navmesh ID through connected navmeshes.
bool Function4df3e0(NavmeshInfo_4df3e0* a_info, const std::uint32_t* a_targetId,
    SortedScrapArray_4df3e0<NavmeshInfo_4df3e0*>* a_visited)
{
    bool found = false;
    a_visited->Insert(a_info);

    for (std::uint16_t i = 0; i < a_info->connectedCount && !found; ++i) {
        found = (a_info->GetConnectedId(i) == *a_targetId);
    }

    if (!found) {
        for (std::uint16_t i = 0; i < a_info->connectedCount && !found; ++i) {
            NavmeshInfoMap_4df3e0* const infoMap = g_navmeshInfoMap_4df3e0;
            NavmeshInfo_4df3e0* const    other = infoMap->GetNavmeshInfo(a_info->GetConnectedId(i));
            if (other && other->navmesh && a_visited->Find(other) == SortedScrapArray_4df3e0<NavmeshInfo_4df3e0*>::kInvalidIndex) {
                found = Function4df3e0(other, a_targetId, a_visited);
            }
        }
    }

    return found;
}
