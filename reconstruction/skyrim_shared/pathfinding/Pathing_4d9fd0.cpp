// Source exposure: mixed (the pinned image listing; the image's run-time type information; a sibling decompilation, whose functions cited in Pathing.h count as read; community declarations, CrashLogger PDB names, sibling symbol map and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4d9fd0 Pathing_4d9fd0::Function4d9fd0
// CI hash: 0x4d9fd0 ?Function4d9fd0@Pathing_4d9fd0@@QEAA_NAEAVBSPathingLocation@@0PEAVBSPathingLockData@@AEAV?$BSPointerHandle@VTESObjectREFR@@@@W4DOOR_LOCK_DISPOSITION@BSPathing@@PEAM@Z
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_4d9fd0.h"

#include <cmath>

// Builds the pathing location of a reference from its place and the cell it stands in.
inline BSPathingLocation Pathing_4d9fd0::LocationOf(const TESObjectREFR* a_ref)
{
    BSTSmartPointer<BSPathingCell> pathingCell;
    Function4dae30(a_ref, pathingCell);
    return BSPathingLocation(a_ref->data.location, pathingCell);
}

// Looks for a way over the navmeshes first and falls back to a search from teleport door to teleport door.
bool Pathing_4d9fd0::Function4d9fd0(BSPathingLocation& a_from, BSPathingLocation& a_to, BSPathingLockData* a_lockData,
    ObjectRefHandle& a_doorOut, DOOR_LOCK_DISPOSITION a_lockDisposition, float* a_lengthOut)
{
    a_doorOut = kNullHandle;
    bool foundDoor = false;
    bool searchTeleportDoors = true;

    if (a_from.Function11b70b0() && a_to.Function11b70b0()) {
        BSScrapNavmeshInfoPath path;
        const BSNavmeshInfo* const goalMesh = a_to.navMeshInfo;
        if (BuildNavmeshInfoPathUsingPrecomputedPaths(nullptr, a_from.location, a_from.navMeshInfo, a_to.location, goalMesh, path, a_lockDisposition)) {
            searchTeleportDoors = false;
            if (a_lengthOut) {
                *a_lengthOut = Function11b9f00(a_from.location, a_to.location, path);
            }
            // The last door on the way is the one handed out.
            if (!path.doors.empty()) {
                for (std::uint32_t i = 0; i < path.doors.size(); ++i) {
                    if (path.doors[i]) {
                        a_doorOut = path.doors[i]->QDoor();
                        foundDoor = true;
                    }
                }
            }
        }
    }

    if (searchTeleportDoors) {
        TeleportDoorSearch search;
        TeleportPath path;
        if (search.BuildNodePath(a_from, a_to, path, AnySpace, 0.0f, a_lockData, a_lockDisposition)) {
            if (path.teleportRefs.size()) {
                TESObjectREFR* const firstDoor = path.teleportRefs[0].ref;
                a_doorOut = firstDoor->CreateRefHandle();
                foundDoor = true;
                if (a_lengthOut) {
                    float length = 0.0f;
                    NiPoint3 current = a_from.location;
                    std::uint32_t i = 0;
                    BSNavmeshInfoSearch_4d9fd0 infoSearch;
                    BSScrapNavmeshInfoPath infoPath;
                    BSPathingLocation doorLocation = LocationOf(firstDoor);
                    // The way to the first door is measured over the navmeshes where they lead there.
                    if (doorLocation.Function11b70b0() &&
                        infoSearch.Pathfind(nullptr, a_from.location, a_from.navMeshInfo, doorLocation.location, doorLocation.navMeshInfo, infoPath, a_lockDisposition, false)) {
                        length = Function11b9f00(a_from.location, doorLocation.location, infoPath);
                        current = firstDoor->Function3010a0();
                        i = 1;
                    }
                    for (; i < path.teleportRefs.size(); ++i) {
                        TESObjectREFR* const door = path.teleportRefs[i].ref;
                        length += std::sqrt((door->data.location - current).SqrLength());
                        const NiPoint3 arrival = door->GetTeleportData()->Function191880();
                        current = arrival;
                    }
                    *a_lengthOut = std::sqrt((a_to.location - current).SqrLength()) + length;
                }
            } else if (a_lengthOut) {
                *a_lengthOut = std::sqrt((a_from.location - a_to.location).SqrLength());
            }
        }
    }
    return foundDoor;
}
