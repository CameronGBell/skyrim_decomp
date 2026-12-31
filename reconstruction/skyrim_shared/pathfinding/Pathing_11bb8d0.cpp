// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose functions cited in Pathing.h count as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers and the solved units named below).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11bb8d0 Pathing_11bb650::Function11bb8d0
// CI hash: 0x11bb8d0 ?Function11bb8d0@Pathing_11bb650@@QEAA_NAEAVBSPathingLocation@@AEBV?$BSTSmartPointer@VBSPathingLOSMap_11bb650@@@@_NMM@Z
// Adapted bodies: none in this file; the headers name their own
// SeenFromAbove, IsSameTriangle, kTriangleRoom, kHeightWeight, viewerNavMesh, viewerTriangle, viewerPoint, mapCenter, mapRadius, mapRadiusSquared: GUESS(low)
// directionX, directionY, directionZ, navMesh, start, difference, offset, offsetX, offsetY, offsetZ, from, to, current, currentStart, crossed, visible: GUESS(low)
// crossing, edge, next, otherNavMesh, otherTriangle, otherEdge, a_otherNavMesh: GUESS(low)
#include "Pathing_11bb8d0.h"

#include <cmath>

namespace
{
    // How many triangles of a line of sight fit before the array grows.
    constexpr std::uint32_t kTriangleRoom = 64;
    // guess: how much more a difference in height counts than one on the ground.
    constexpr float kHeightWeight = 3.0f;

    // The point as seen from above.
    inline NiPoint2_11bb8d0 SeenFromAbove(const NiPoint3& a_point) { return NiPoint2_11bb8d0(a_point.x, a_point.y); }

    // Tells whether two triangles, each given by its navmesh and its index, are the same.
    inline bool IsSameTriangle(std::uint16_t a_triangle, const BSNavmesh* a_navMesh, std::uint16_t a_otherTriangle,
        const BSTSmartPointer<BSNavmesh>& a_otherNavMesh)
    {
        return a_triangle == a_otherTriangle && a_otherNavMesh.get() == a_navMesh;
    }
}

// guess: works out which triangles of the map a viewer sees. From the middle of each triangle whose value is not known yet a
// line is followed over the navmeshes to the viewer; all triangles on the way get the same verdict. False when the map has no
// navmeshes or the viewer is on none.
bool Pathing_11bb650::Function11bb8d0(BSPathingLocation& a_viewer, const BSTSmartPointer<BSPathingLOSMap_11bb650>& a_losMap, bool a_arg3,
    float a_maxDistance, float a_viewAngle)
{
    AutoMemContext context(kMemContext4E);
    if (a_losMap->navMeshes.empty() || !a_viewer.Function11b70b0()) {
        return false;
    }

    BSTSmartPointer<BSNavmesh> viewerNavMesh;
    std::uint16_t viewerTriangle = BSPathingLocation::kNoTriangle;
    if (!a_viewer.GetNavMeshAndTriangle(viewerNavMesh, viewerTriangle)) {
        return false;
    }
    if (a_arg3) {
        static_cast<BSPathingLOSMap_11bb8d0*>(a_losMap.get())->Function1203110();
    }

    const NiPoint3 viewerPoint = a_viewer.location;
    const NiPoint3 mapCenter = static_cast<BSPathingLOSMap_11bb8d0*>(a_losMap.get())->GetMapCenter();
    const float mapRadius = a_losMap->radius;
    const float mapRadiusSquared = mapRadius * mapRadius;
    float directionX = g_zeroPoint331c458.x;
    float directionY = g_zeroPoint331c458.y;
    const float directionZ = g_zeroPoint331c458.z;
    if (a_viewAngle >= 0.0f) {
        directionX = std::sin(a_viewAngle);
        directionY = std::cos(a_viewAngle);
    }

    for (std::uint32_t i = 0; i < a_losMap->navMeshes.size(); ++i) {
        const NavMeshHolder_11bb8d0 navMesh(a_losMap->navMeshes[i]);
        std::uint32_t start = 0;
        if (!static_cast<BSPathingLOSMap_11bb8d0*>(a_losMap.get())->Function12030f0(navMesh->QNavmeshID(), start)) {
            continue;
        }

        for (std::uint32_t j = 0; j < navMesh->GetTriangleCount(); ++j) {
            // go on to the next triangle that has no value yet
            const std::int8_t* const visibility = a_losMap->visibility;
            do {
                if (visibility[start + j] == BSPathingLOSMap_11bb650::kVisibilityUnknown &&
                    !navMesh->triangles.data()[static_cast<std::uint16_t>(j)].IsSkipped()) {
                    break;
                }
                ++j;
            } while (j < navMesh->GetTriangleCount());
            if (j >= navMesh->GetTriangleCount()) {
                break;
            }

            const NiPoint3 center = navMesh->GetCenter(static_cast<std::uint16_t>(j));
            if (mapRadius != 0.0f) {
                const NiPoint3 difference(center.x - mapCenter.x, center.y - mapCenter.y, center.z - mapCenter.z);
                const NiPoint3 offset(difference.x, difference.y, difference.z * kHeightWeight);
                if (offset.SqrLength() > mapRadiusSquared) {
                    continue;
                }
            }

            if (a_maxDistance > 0.0f || a_viewAngle >= 0.0f) {
                const float offsetZ = center.z - a_viewer.location.z;
                const float offsetY = center.y - a_viewer.location.y;
                const float offsetX = center.x - a_viewer.location.x;
                // too far away, or behind the viewer
                if ((a_maxDistance > 0.0f && offsetX * offsetX + offsetY * offsetY + offsetZ * offsetZ > a_maxDistance * a_maxDistance) ||
                    (a_viewAngle >= 0.0f && offsetX * directionX + offsetY * directionY + offsetZ * directionZ < 0.0f)) {
                    if (static_cast<BSPathingLOSMap_11bb8d0*>(a_losMap.get())->IsUnknown(start + j)) {
                        static_cast<BSPathingLOSMap_11bb8d0*>(a_losMap.get())->SetVisibility(
                            start + j, -navMesh->CountNeighbours(static_cast<std::uint16_t>(j)));
                    }
                    continue;
                }
            }

            std::uint16_t triangle = static_cast<std::uint16_t>(j);
            const NiPoint2_11bb8d0 from = SeenFromAbove(center);
            const NiPoint2_11bb8d0 to = SeenFromAbove(viewerPoint);
            BSNavmesh_11bb8d0* current = navMesh.get();
            std::uint32_t currentStart = start;
            ScrapArray_11bb8d0<TriangleValue_11bb8d0> crossed(kTriangleRoom);
            crossed.Append(TriangleValue_11bb8d0(currentStart + triangle, navMesh->CountNeighbours(triangle)));

            bool visible = true;
            if (!IsSameTriangle(triangle, current, viewerTriangle, viewerNavMesh)) {
                visible = false;
                NiPoint2_11bb8d0 crossing;
                std::int32_t edge = current->FindInterectingEdge(triangle, BSNavmesh_11bb8d0::kNoEdge, from, to, &crossing);
                while (edge != BSNavmesh_11bb8d0::kNoEdge) {
                    BSNavmesh_11bb8d0* otherNavMesh;
                    std::uint16_t otherTriangle;
                    std::int32_t otherEdge;
                    if (!current->GetMatchingEdge(triangle, edge, &otherNavMesh, &otherTriangle, &otherEdge)) {
                        break;
                    }
                    const BSNavmeshEdgeExtraInfo_11bb8d0* const info = current->GetEdgeExtraInfo(triangle, edge);
                    if (info && info->IsBlocking()) {
                        break;
                    }

                    if (otherNavMesh != current) {
                        if (!static_cast<BSPathingLOSMap_11bb8d0*>(a_losMap.get())
                                 ->Function12030f0(otherNavMesh->QNavmeshID(), currentStart)) {
                            break;
                        }
                        // guess: the edge does not lie at quite the same place in the other navmesh
                        const VertexPair_11bb8d0 corners = otherNavMesh->GetEdgeVertexPair(otherTriangle, otherEdge);
                        const NiPoint2_11bb8d0 first = SeenFromAbove(*corners.first);
                        const NiPoint2_11bb8d0 second = SeenFromAbove(*corners.second);
                        Function11faea0(first, second, crossing, to, crossing);
                    }

                    current = otherNavMesh;
                    triangle = otherTriangle;
                    crossed.Append(TriangleValue_11bb8d0(currentStart + otherTriangle, current->CountNeighbours(otherTriangle)));
                    NiPoint2_11bb8d0 next;
                    edge = otherNavMesh->FindInterectingEdge(otherTriangle, otherEdge, crossing, to, &next);
                    crossing = next;
                    if (IsSameTriangle(triangle, current, viewerTriangle, viewerNavMesh)) {
                        visible = true;
                        break;
                    }
                }
            }

            if (visible) {
                for (std::uint32_t k = 0; k < crossed.size(); ++k) {
                    static_cast<BSPathingLOSMap_11bb8d0*>(a_losMap.get())->SetVisibility(crossed[k].index, crossed[k].value);
                }
                for (std::uint32_t k = 0; k < crossed.size() && a_losMap->bestSeen != BSPathingLOSMap_11bb8d0::kMostSeen; ++k) {
                    if (crossed[k].value > a_losMap->bestSeen) {
                        a_losMap->bestSeen = crossed[k].value;
                    }
                }
            } else {
                for (std::uint32_t k = 0; k < crossed.size(); ++k) {
                    if (static_cast<BSPathingLOSMap_11bb8d0*>(a_losMap.get())->IsUnknown(crossed[k].index)) {
                        static_cast<BSPathingLOSMap_11bb8d0*>(a_losMap.get())->SetVisibility(crossed[k].index, -crossed[k].value);
                    }
                }
                for (std::uint32_t k = 0; k < crossed.size() && a_losMap->bestUnseen != BSPathingLOSMap_11bb8d0::kMostUnseen; ++k) {
                    if (-crossed[k].value < a_losMap->bestUnseen) {
                        a_losMap->bestUnseen = -crossed[k].value;
                    }
                }
            }
        }
    }
    return true;
}
