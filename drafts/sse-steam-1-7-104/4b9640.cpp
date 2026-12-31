// Near miss: 98.69% | register-schedule
// Source exposure: mixed (community declarations read through declaration lines only; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4b9640 NavMesh::Function4b9640
// Adapted bodies: none in this file; the included shared headers state their own
#include "include/4b9640/NavMesh_4b9640.h"

// Removes the door portals of one triangle and the portal extra data their doors keep.
void NavMesh::Function4b9640(std::uint16_t a_triangle)
{
    for (std::int32_t index = navmesh.Function11e02c0(a_triangle); index != -1;
         index = navmesh.Function11e02c0(a_triangle)) {
        const std::uint32_t portalIndex = static_cast<std::uint32_t>(index);
        if (portalIndex >= navmesh.doorPortals.size) {
            continue;
        }

        const BSNavmeshTriangleDoorPortal* portal = &navmesh.doorPortals.data[portalIndex];
        std::uint16_t otherTriangle = 0xFFFF;
        if (BSPathingDoor* door = GetDoor(portal)) {
            otherTriangle = portal->owningTriangleIndex;
            ObjectRefHandle handle;
            const ObjectRefHandlePtr doorRef(*door->Function4e1d00(&handle));
            if (doorRef) {
                TESObjectREFR* ref = doorRef.get();
                BSExtraData* extra;
                {
                    BSReadLockGuard guard(ref->extraList.lock);
                    extra = ref->extraList.GetExtraDataUnsafe(kNavMeshPortal);
                }
                if (extra && static_cast<ExtraNavMeshPortal*>(extra)->navMeshID == formID) {
                    BSWriteLockGuard guard(ref->extraList.lock);
                    ref->extraList.RemoveExtraDataUnsafe(extra, true);
                }
            }
        }

        navmesh.doorPortals.RemoveRange(portalIndex, 1);
        if (otherTriangle != 0xFFFF && navmesh.Function11e02c0(otherTriangle) == -1) {
            navmesh.triangles.data[otherTriangle].flags &= ~BSNavmeshTriangle::kDoorPortalBit;
        }
    }
    BSNavmeshTriangle& triangle = navmesh.triangles.data[a_triangle];
    triangle.flags &= ~BSNavmeshTriangle::kDoorPortalBit;
}
