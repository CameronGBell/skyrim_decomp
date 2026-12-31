// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; community declarations; the executable's run-time type information; a sibling symbol map, for names; sibling decompilation names through the solved unit cited below).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x11b70d0 BSPathingLocation_11b70d0::ResolveNavmeshAndTriangle
// CI hash: 0x11b70d0 ?ResolveNavmeshAndTriangle@BSPathingLocation_11b70d0@@QEAA_NAEAUFindTriangleForLocationFilter_11b70d0@@@Z
// Adapted bodies: none
#include "BSPathingLocation_11b70d0.h"

#include <cfloat>

// Settles which of the candidate navmeshes the location is on. Returns false when there are no candidates or none is near enough.
bool BSPathingLocation_11b70d0::ResolveNavmeshAndTriangle(FindTriangleForLocationFilter_11b70d0& a_filter)
{
    bool result = false;
    if (!IsAlwaysValid()) {
        if (navMeshInfo) {
            if (triangle == kNoTriangle) {
                BSTSmartPointer<BSNavmesh_11b70d0> navMesh;
                if (navMeshInfo->GetNavMesh(navMesh)) {
                    triangle = navMesh->FindTriangle(location, a_filter);
                }
            }
            result = true;
        } else if (navMeshInfoArray) {
            if (pathingCell && pathingCell->QLoaded()) {
                // The cell is loaded: take the first close triangle, or else the closest one.
                const std::uint32_t count = navMeshInfoArray->size();
                std::uint32_t closest = kNoCandidate;
                std::uint16_t closestTriangle = kNoTriangle;
                float closestDistance = FLT_MAX;
                for (std::uint32_t i = 0; i < count && !result; ++i) {
                    BSTSmartPointer<BSNavmesh_11b70d0> navMesh;
                    if ((*navMeshInfoArray)[i]->GetNavMesh(navMesh)) {
                        float distance = FLT_MAX;
                        const std::uint16_t found = navMesh->FindTriangle(location, a_filter, distance);
                        if (found != kNoTriangle) {
                            if (distance < kCloseEnough) {
                                navMeshInfo = (*navMeshInfoArray)[i];
                                navMeshInfoArray = nullptr;
                                triangle = found;
                                SetResolved(true);
                                result = true;
                            } else if (distance < closestDistance) {
                                closest = i;
                                closestTriangle = found;
                                closestDistance = distance;
                            }
                        }
                    }
                }
                if (!result) {
                    if (closest != kNoCandidate) {
                        navMeshInfo = (*navMeshInfoArray)[closest];
                        navMeshInfoArray = nullptr;
                        triangle = closestTriangle;
                        SetResolved(true);
                        result = true;
                    } else {
                        // Only the navmesh of this search is kept, not its triangle or its place.
                        const NiPoint3 oldLocation = location;
                        result = ResolveToClosestNavmeshAndTriangle(g_pathing31ec8d8->triangleFilter);
                        triangle = kNoTriangle;
                        location = oldLocation;
                        if (result) {
                            SetResolved(result);
                        }
                    }
                }
            } else {
                // The cell is not loaded: go by the stored bounds of the navmeshes.
                const std::uint32_t count = navMeshInfoArray->size();
                for (std::uint32_t i = 0; i < count && !result; ++i) {
                    const BSNavmeshInfo_11b70d0* info = (*navMeshInfoArray)[i];
                    BSNavmeshBounds_11b70d0 bounds;
                    if (info->GetBounds(bounds) && bounds.IsPointInBounds(location)) {
                        navMeshInfo = (*navMeshInfoArray)[i];
                        navMeshInfoArray = nullptr;
                        BSTSmartPointer<BSNavmesh_11b70d0> navMesh;
                        if (navMeshInfo->GetNavMesh(navMesh)) {
                            triangle = navMesh->FindTriangle(location, a_filter);
                        }
                        SetResolved(true);
                        result = true;
                    }
                }
                if (!result) {
                    std::uint32_t connected = kNoCandidate;
                    float closestDistance = FLT_MAX;
                    std::uint32_t closest = kNoCandidate;
                    for (std::uint32_t i = 0; i < navMeshInfoArray->size(); ++i) {
                        const BSNavmeshInfo_11b70d0* info = (*navMeshInfoArray)[i];
                        BSNavmeshBounds_11b70d0 bounds;
                        if (info->GetBounds(bounds)) {
                            const NiPoint3 offset = bounds.GetOffset(location);
                            const float distance = offset.SqrLength();
                            if (distance < closestDistance) {
                                closest = i;
                                closestDistance = distance;
                            }
                        } else if (info->connectedDoorCount || info->adjacentMeshCount) {
                            // No bounds, but a navmesh that leads somewhere.
                            connected = i;
                        }
                    }
                    if (closestDistance < kMaxBoundsDistance * kMaxBoundsDistance) {
                        navMeshInfo = (*navMeshInfoArray)[closest];
                        navMeshInfoArray = nullptr;
                        triangle = kNoTriangle;
                        SetResolved(true);
                        result = true;
                    } else if (connected != kNoCandidate) {
                        navMeshInfo = (*navMeshInfoArray)[connected];
                        navMeshInfoArray = nullptr;
                        SetResolved(ResolveConnectedNavmesh());
                        result = IsResolved();
                    }
                }
            }
        }
    }
    return result;
}
