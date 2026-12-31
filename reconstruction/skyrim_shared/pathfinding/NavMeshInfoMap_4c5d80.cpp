// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; the sources of the included headers and of the merged units named in the header; the sibling f4_decomp, for the names, GetNext adaptation and resemblances cited in the header).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c5d80 NavMeshInfoMap::CheckConnections
// CI hash: 0x4c5d80 ?CheckConnections@NavMeshInfoMap@@QEAAXXZ
// Adapted bodies: DetachNavMeshInfo, from the merged NavMeshInfoMap_4c5700.cpp
#include "NavMeshInfoMap_4c5d80.h"

// Takes an info out of the map and out of its cell, but does not delete it.
inline void NavMeshInfoMap::DetachNavMeshInfo(std::uint32_t a_id)
{
    AutoMemContext   context(kNavMeshInfoMemContext);
    BSWriteLockGuard guard(mapLock);

    NavMeshInfo* info;
    if (infoMap.GetAt(a_id, info)) {
        NavMeshInfo* removed = nullptr;
        infoMap.RemoveAt(a_id, removed);
        if (ckNavMeshInfoMap.size() != 0) {
            RemoveFromCell(info);
        }
        SetAltered(true);
    }
}

// Lists the infos of the eight cells around the one of a_info. An interior has none.
inline void NavMeshInfoMap::AddNearbyInfos(const NavMeshInfo* a_info, NavMeshInfoScrapArray_4c5d80<const NavMeshInfo*>& a_nearby)
{
    if (a_info->pathingCell->GetWorldSpace()) {
        const std::uint32_t cellID = a_info->pathingCell->cellID;
        const std::int32_t  cellX = static_cast<std::int16_t>(cellID >> 16);
        const std::int32_t  cellY = static_cast<std::int16_t>(cellID);
        for (std::int32_t x = cellX - 1; x <= cellX + 1; ++x) {
            for (std::int32_t y = cellY - 1; y <= cellY + 1; ++y) {
                if (x != cellX || y != cellY) {
                    const std::int16_t nearbyX = static_cast<std::int16_t>(x);
                    const std::uint32_t nearbyID = (static_cast<std::uint32_t>(nearbyX) << 16) | static_cast<std::uint16_t>(y);
                    BSTArray<NavMeshInfo*>* const cellInfos =
                        GetExteriorCellInfos(a_info->pathingCell->GetWorldSpace(), nearbyID);
                    if (cellInfos) {
                        for (std::uint32_t i = 0; i < cellInfos->size(); ++i) {
                            a_nearby.Add((*cellInfos)[i]);
                        }
                    }
                }
            }
        }
    }
}

// Compares every info with its loaded mesh, brings the ones that differ up to date and deletes the ones whose mesh is
// gone. An info differs when its neighbours or its doors are not those of the mesh.
void NavMeshInfoMap::CheckConnections()
{
    constexpr std::uint32_t kUnusableRoom = 32;
    constexpr std::uint32_t kNearbyRoom = 64;
    constexpr std::uint32_t kDebugTextSize = 260;

    AutoMemContext                             context(kNavMeshInfoMemContext);
    NavMeshInfoScrapArray_4c5d80<NavMeshInfo*> unusable(kUnusableRoom);

    NavMeshInfo* info;
    auto         position = infoMap.begin();
    while (position != infoMap.end()) {
        infoMap.GetNext(position, info);

        if (!info->pathingCell->GetParentSpace()) {
            unusable.Add(info);
            continue;
        }
        if (!info->navMesh) {
            NavMeshInfo::FixPortals(info);
            unusable.Add(info);
            continue;
        }

        BSTSmartPointer_4c5d80<NavMesh> loadedMesh;
        // NOTE: original quirk: the mesh was found loaded just above, yet the original tests it again here.
        if (!info->GetNavMesh(loadedMesh)) {
            unusable.Add(info);
            continue;
        }
        // NOTE: original behaviour: a deleted mesh is queued for removal, yet the loop still checks its connections below.
        if (loadedMesh->IsDeleted()) {
            unusable.Add(info);
        }

        // Neighbours that the map does not know are dropped.
        for (std::uint16_t i = 0; i < info->adjacentMeshCount;) {
            if (info->GetAdjacentMesh(i) != 0 && GetNavmeshInfo(info->GetAdjacentMesh(i))) {
                ++i;
            } else {
                info->RemoveAdjacentMesh(i);
            }
        }

        // The infos of the eight cells around this one.
        NavMeshInfoScrapArray_4c5d80<const NavMeshInfo*> nearby(kNearbyRoom);
        AddNearbyInfos(info, nearby);

        BSTSmartPointer_4c5d80<NavMesh> mesh;
        if (info->GetNavMesh(mesh)) {
            bool differs = false;

            // Every neighbour has to be reached by an edge of the mesh.
            for (std::uint16_t i = 0; i < info->adjacentMeshCount && !differs; ++i) {
                const NavMeshInfo* const adjacent = info->GetAdjacentInfo(i);
                if (!adjacent || !mesh->HasPortalTo(adjacent)) {
                    differs = true;
                }
            }

            // Every mesh nearby that an edge leads to has to be a neighbour.
            std::uint32_t edgeCount = mesh->extraEdgeInfo.size();
            for (std::uint32_t i = 0; i < edgeCount; ++i) {
                if (mesh->GetExtraEdgeInfo(static_cast<std::uint16_t>(i)).portal.IsValid()) {
                    const NavMeshInfo* const other = mesh->GetExtraEdgeInfo(static_cast<std::uint16_t>(i)).portal.GetOtherMeshInfo();
                    if (!other) {
                        mesh->RemoveExtraEdgeInfo(static_cast<std::uint16_t>(i));
                        edgeCount = mesh->extraEdgeInfo.size();
                        // The loop increment resumes at edge one after a removal.
                        i = 0;
                    } else if (!info->IsAdjacentMesh(other) && nearby.Contains(other)) {
                        differs = true;
                        break;
                    }
                }
            }

            // Every door has to lead somewhere and to be on the mesh.
            for (std::uint16_t i = 0; i < info->connectedDoorCount; ++i) {
                PathingDoor* const door = static_cast<PathingDoor*>(info->connectedDoorsArray[i]);
                BSTSmartPointer_4c5d80<PathingDoor> heldDoor(door);
                ObjectRefHandlePtr                  doorRef(heldDoor->QDoor());
                if (!doorRef) {
                    differs = true;
                } else if (!doorRef->HasLinkedDoor()) {
                    differs = true;
                } else {
                    bool found = false;
                    for (std::uint16_t j = 0; j < mesh->doorPortals.size() && !found; ++j) {
                        const BSNavmeshTriangleDoorPortal* const portal = mesh->GetDoorPortal(j);
                        found = portal && portal->door && portal->door->IsEqual(BSTSmartPointer_4c5d80<BSPathingDoor>(door));
                    }
                    if (!found) {
                        // Formatted for a debug log stripped from release builds.
                        char debugText[kDebugTextSize];
                        door->PrintDebugText(debugText, sizeof(debugText));
                        differs = true;
                    }
                }
            }

            // Every door on the mesh has to be listed.
            for (std::uint16_t i = 0; i < mesh->doorPortals.size(); ++i) {
                const BSNavmeshTriangleDoorPortal* const portal = mesh->GetDoorPortal(i);
                if (portal && portal->door) {
                    bool found = false;
                    for (std::uint16_t j = 0; j < info->connectedDoorCount && !found; ++j) {
                        found = info->connectedDoorsArray[j] && info->connectedDoorsArray[j]->IsEqual(portal->GetDoor());
                    }
                    if (!found) {
                        // Formatted for a debug log stripped from release builds.
                        char debugText[kDebugTextSize];
                        portal->door->PrintDebugText(debugText, sizeof(debugText));
                        differs = true;
                    }
                }
            }

            if (differs) {
                info->UpdateFromNavMesh(mesh.get());
            }
        }
    }

    for (std::uint32_t i = 0; i < unusable.size(); ++i) {
        DetachNavMeshInfo(unusable[i]->navMeshID);
        delete unusable[i];
    }
}
