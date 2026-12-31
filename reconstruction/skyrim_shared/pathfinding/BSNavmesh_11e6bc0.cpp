// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community headers; sibling sources and symbol names through the included headers and merged units).
// Code origin: original reconstruction from the pinned image listing; the header names the adapted helpers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11e6bc0 BSNavmesh_11e6bc0::RemoveClosedDoor
// CI hash: 0x11e6bc0 ?RemoveClosedDoor@BSNavmesh_11e6bc0@@QEAA_NI@Z
// Adapted bodies: none
// RemoveClosedDoor, kNavmeshMemContext, memContext, doorCounts, triangle, doorCount, i, it: GUESS(low)
#include "BSNavmesh_11e6bc0.h"

namespace
{
    constexpr std::uint32_t kNavmeshMemContext = 0x4C;
}

// Drops every entry of a door that is no longer closed. The remaining doors are counted for each triangle on the way,
// and the triangles left without one lose their door mark.
bool BSNavmesh_11e6bc0::RemoveClosedDoor(std::uint32_t a_doorID)
{
    AutoMemContext memContext(kNavmeshMemContext);

    TriangleDoorCounts_11e6bc0 doorCounts(closedDoors.QSize());
    for (std::uint32_t i = 0; i < closedDoors.QSize(); ++i) {
        std::uint32_t       doorCount = 0;
        const std::uint16_t triangle = closedDoors[i].triangleIndex;
        doorCounts.GetAt(triangle, doorCount);
        if (closedDoors[i].GetDoorID() != a_doorID) {
            ++doorCount;
        } else {
            // Another entry takes this place, so the same index is looked at again.
            closedDoors.RemoveFast(i, 1);
            --i;
        }
        doorCounts.SetAt(triangle, doorCount);
    }

    for (TriangleDoorCounts_11e6bc0::iterator it = doorCounts.begin(); it != doorCounts.end(); ++it) {
        std::uint16_t triangle = BSNavmeshTriangle_11e6bc0::kNoTriangle;
        std::uint32_t doorCount = 0;
        it.Get(triangle, doorCount);
        if (doorCount == 0 && triangle < triangles.QSize()) {
            triangles[triangle].ClearFlag(BSNavmeshTriangle_11e6bc0::kDoorTriangle);
        }
    }
    return true;
}
