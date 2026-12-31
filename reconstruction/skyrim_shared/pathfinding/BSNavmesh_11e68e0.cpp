// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community headers; sibling sources and symbol names through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11e68e0 BSNavmesh_11e68e0::AddClosedDoor
// CI hash: 0x11e68e0 ?AddClosedDoor@BSNavmesh_11e68e0@@QEAA_NAEBVDoorPointer_11e68e0@@AEBV?$NiPointer@VBSNavmeshObstacleData_11e68e0@@@@@Z
// Adapted bodies: Find, Add, AddUnique, AddSlot and ConstructItems in the header, from this repository's unmapped/support/List6b7650.h
// AddClosedDoor, kNavmeshMemContext, kThinAxisMargin, extent, margin, coveredTriangles, triangle, info, i: GUESS(low)
#include "BSNavmesh_11e68e0.h"

#include <cmath>

namespace
{
    constexpr std::uint32_t kNavmeshMemContext = 0x4C;

    // Takes almost half of the door's thickness off each side.
    constexpr float kThinAxisMargin = -0.49f;
}

// Records a closed door on every triangle that its obstacle covers. The obstacle is first narrowed along its
// thinnest axis to nearly a plane, so that triangles that only touch the door's faces stay open.
bool BSNavmesh_11e68e0::AddClosedDoor(const DoorPointer_11e68e0& a_door, const NiPointer<BSNavmeshObstacleData_11e68e0>& a_obstacle)
{
    AutoMemContext memContext(kNavmeshMemContext);

    NiPoint3 extent = a_obstacle->localMax - a_obstacle->localMin;
    NiPoint3 margin = g_zeroPoint331c458;
    extent.x = std::fabs(extent.x);
    extent.y = std::fabs(extent.y);
    extent.z = std::fabs(extent.z);
    if (extent.x < extent.y) {
        if (extent.x < extent.z) {
            margin.x = extent.x * kThinAxisMargin;
        } else {
            margin.z = extent.z * kThinAxisMargin;
        }
    } else if (extent.y < extent.z) {
        margin.y = extent.y * kThinAxisMargin;
    } else {
        margin.z = extent.z * kThinAxisMargin;
    }

    ScrapIndexArray_11e68e0 coveredTriangles;
    FindTrianglesUnderObstacle(a_obstacle, margin, coveredTriangles);
    for (std::uint32_t i = 0; i < coveredTriangles.size; ++i) {
        BSNavmeshTriangle_11e68e0& triangle = triangles[coveredTriangles[i]];
        triangle.triangleFlags |= BSNavmeshTriangle_11e68e0::kDoorTriangle;

        BSNavmeshClosedDoorInfo_11e68e0 info;
        info.door = a_door;
        info.triangleIndex = coveredTriangles[i];
        closedDoors.AddUnique(info);
    }
    return true;
}
