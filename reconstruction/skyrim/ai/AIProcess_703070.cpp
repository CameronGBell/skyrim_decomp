// Source exposure: mixed (the pinned image listing; the sources named in the header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x703070 AIProcess::GetPathingLocation
// CI hash: 0x703070 ?GetPathingLocation@AIProcess@@QEAA_NPEBVTESObjectREFR@@AEAVBSPathingLocation@@@Z
// found, guard, filter: GUESS(low)
// Adapted bodies: none
#include "AIProcess_703070.h"

// Works the location out again when the object has moved or the navmesh was changed, then copies it. An object below the water
// only gets triangles that fit the height of the water. Tells whether there is a location, which needs the data of a high process.
bool AIProcess::GetPathingLocation(const TESObjectREFR* a_ref, BSPathingLocation& a_location)
{
    bool found = false;
    if (high) {
        BSSpinLockGuard guard(high->locationLock);

        if (!(high->pathingLocation.IsNear(a_ref->position) && high->pathingLocation.navMeshInfo &&
              high->pathingLocation.GetNavMesh() == high->locationNavMesh)) {
            if (high->pathingLocation.HasNavMeshData()) {
                high->pathingLocation = BSPathingLocation(a_ref->position, high->pathingLocation);
            } else {
                high->pathingLocation = g_pathing31df208->MakePathingLocation(a_ref);
            }

            if (a_ref->GetWaterHeight() > a_ref->position.z) {
                FindTriangleForLocationWaterFilter filter(a_ref->GetWaterHeight());
                high->pathingLocation.ResolveNavmeshAndTriangle(filter);
            } else {
                high->pathingLocation.ResolveNavmeshAndTriangle();
            }
            high->locationNavMesh = high->pathingLocation.navMeshInfo ? high->pathingLocation.GetNavMesh() : nullptr;
        }

        a_location = high->pathingLocation;
        found = true;
    }
    return found;
}
