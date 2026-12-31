// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose functions cited in Pathing.h count as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b9630 Pathing::Function11b9630
// CI hash: 0x11b9630 ?Function11b9630@Pathing@@QEAA_NAEAVBSPathingLocation@@IAEAV?$BSScrapArray@V?$BSTSmartPointer@VBSNavmesh@@@@@@MPEAX@Z
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11b9630.h"

namespace
{
    // guess: how far a place on an edge is moved towards the middle of its triangle
    constexpr float kInset = 0.1f;
}

// guess: collects the open edges of some navmeshes that are near a location, and hands out the best few of them, each
// with a place a little inside of the edge. False when there is nothing in the result array.
bool Pathing::Function11b9630(BSPathingLocation& a_location, std::uint32_t a_arg2, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshes, float a_radius, void* a_arg3)
{
    BSScrapArray<EdgeLocation_11b9630>& results = *static_cast<BSScrapArray<EdgeLocation_11b9630>*>(a_arg3);
    const float radiusSquared = a_radius * a_radius;
    BSScrapArray<EdgeCandidate_11b9630> candidates;

    for (std::uint32_t i = 0; i < a_navMeshes.size(); ++i) {
        const NavMeshHolder_11b9630 held(a_navMeshes[i]);
        const BSNavmesh_11b9630* const view = static_cast<BSNavmesh_11b9630*>(held.get());
        for (std::uint32_t j = 0; j < view->triangles.size(); ++j) {
            const BSNavmeshTriangle& triangle = view->GetTriangle(static_cast<std::uint16_t>(j));
            for (std::int32_t edge = 0; edge < BSNavmeshTriangle::kEdgeCount; ++edge) {
                if (triangle.IsOpenEdge(edge)) {
                    const NiPoint3& start = view->GetVertex(triangle.vertices[edge]);
                    const std::uint32_t nextEdge = edge == 2 ? 0 : edge + 1;
                    const NiPoint3& end = view->GetVertex(triangle.vertices[nextEdge]);
                    NiPoint3 closest = g_unsetPoint20ced88;
                    Function11f8f00(a_location.location, start, end, closest);
                    const NiPoint3 offset = a_location.location - closest;
                    const float distanceSquared = offset.x * offset.x + offset.y * offset.y;
                    if (distanceSquared >= radiusSquared) {
                        continue;
                    }

                    EdgeCandidate_11b9630 candidate;
                    candidate.edgeLocation.edge.handle.navMesh = held.get();
                    candidate.edgeLocation.edge.handle.triangle = static_cast<std::uint16_t>(j);
                    candidate.edgeLocation.edge.edge = edge;
                    candidate.edgeLocation.location = closest + (view->GetCenter(static_cast<std::uint16_t>(j)) - closest) * kInset;
                    candidate.distanceSquared = distanceSquared;
                    candidate.heightDifference = offset.z;
                    candidates.Add(candidate);
                }
            }
        }
    }

    if (!candidates.empty()) {
        SortCandidates(candidates);
        const std::uint32_t count = a_arg2 < candidates.size() ? a_arg2 : candidates.size();
        for (std::uint32_t i = 0; i < count; ++i) {
            AppendEdge(results, Function1237e80(candidates[i].edgeLocation));
        }
    }
    return !results.empty();
}
