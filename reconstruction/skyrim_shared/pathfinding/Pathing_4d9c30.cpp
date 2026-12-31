// Source exposure: mixed (the pinned image listing; the image's run-time type information; a sibling decompilation, whose functions cited in Pathing.h count as read; community declarations, CrashLogger PDB names, sibling symbol map and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d9c30 Pathing_4d9c30::BuildLowPath
// CI hash: 0x4d9c30 ?BuildLowPath@Pathing_4d9c30@@QEAA_NAEAVBSPathingLocation@@0AEAVTeleportPath@@PEAVBSPathingLockData@@W4DOOR_LOCK_DISPOSITION@BSPathing@@_N@Z
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_4d9c30.h"

// Names the world space or the interior that a navmesh lies in.
inline ParentSpaceNode Pathing_4d9c30::SpaceOf(const BSNavmeshInfo* a_info)
{
    const PathingCell_4d9c30* const cell = static_cast<const PathingCell_4d9c30*>(a_info->pathingCell.get());
    ParentSpaceNode space;
    space.worldspace = cell->GetWorldSpace();
    space.interiorCell = cell->GetInteriorCell();
    space.isWorldspace = cell->GetWorldSpace() != nullptr;
    return space;
}

// Appends a door and the place it leads to; nothing is stored when there is no room.
inline void Pathing_4d9c30::AddDoor(BSTArray<TeleportLink>& a_links, TESObjectREFR* a_door, NiPoint3 a_arrival)
{
    const std::uint32_t index = a_links.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_links), a_links._capacity, sizeof(TeleportLink));
    if (index != BSTArray<TeleportLink>::kNoRoom) {
        TeleportLink& link = a_links[index];
        link.ref = a_door;
        link.teleportLocation = a_arrival;
    }
}

// Turns the way over the navmeshes into the spaces and doors it passes; without one it may search from door to door.
bool Pathing_4d9c30::BuildLowPath(BSPathingLocation& a_from, BSPathingLocation& a_to, TeleportPath& a_path, BSPathingLockData* a_lockData,
    DOOR_LOCK_DISPOSITION a_lockDisposition, bool a_searchDoors)
{
    bool found = false;
    if (a_from.Function11b70b0() && a_to.Function11b70b0()) {
        BSScrapNavmeshInfoPath infoPath;
        const BSNavmeshInfo* const goalMesh = a_to.navMeshInfo;
        found = BuildNavmeshInfoPathUsingPrecomputedPaths(a_lockData, a_from.location, a_from.navMeshInfo, a_to.location, goalMesh, infoPath, a_lockDisposition);
        if (found) {
            a_path.spaces.Add(SpaceOf(infoPath.navmeshInfos[0]));
            // Door i leads from navmesh i to the one after it.
            for (std::uint32_t i = 0; i < infoPath.doors.size(); ++i) {
                if (infoPath.doors[i]) {
                    const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> door(infoPath.doors[i]->QDoor());
                    AddDoor(a_path.teleportRefs, door.get(), door->GetTeleportData()->Function191880());
                    a_path.spaces.Add(SpaceOf(infoPath.navmeshInfos[i + 1]));
                }
            }
            a_path.start = a_from.location;
            a_path.end = a_to.location;
        }
    }
    if (!found && a_searchDoors) {
        TeleportDoorSearch search;
        return search.BuildNodePath(a_from, a_to, a_path, AnySpace, 0.0f, a_lockData, a_lockDisposition);
    }
    return found;
}
