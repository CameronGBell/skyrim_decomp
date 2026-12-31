// Source exposure: mixed (the pinned image listing; the public siblings momusdigital/f4_decomp and momusdigital/f3_decomp and momusdigital/fnv_decomp and the sibling fo4-private, by way of the solved headers named below, one momusdigital/f4_decomp file read directly; community declarations; CrashLogger PDB names; run-time type information; symbol file tesv-2013-map, for two names).
// Code origin: reconstructed from the pinned image listing except for the adapted bodies listed below. Names are labelled in the unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11bfa50 Pathing::Function11bfa50
// Adapted bodies: Unitize in the source follows NiPoint3::Unitize in gamebryo/nimain/NiPoint3_f23b90.h. The NiPoint3 members follow gamebryo/nimain/NiPoint3_f23b90.h (which adapts NiPoint3 from momusdigital/f4_decomp@ac7151ed, CC0-1.0, and CommonLibSSE-NG@b93280e, MIT), except operator- builds its result directly and operator+ is a free operator with the left side by value, as operator* is in skyrim_shared/pathfinding/Pathing_11bda50.h; the array classes follow bscore/BSScrapArray.h, with ConstructItems, DestructItems and Add from bscore/BSTArray_ce0a20.h (adapted there from fo4-private@1b765c70, author-permission); BSFastNavmeshTriHandle::BSFastNavmeshTriHandle and the way the four handle and location types derive from each other follow f4g_1424ce600.cpp
// BSFastNavmeshTriHandle, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, BSFastNavmeshEdgeLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Unitize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name, here with the length as its result
// kPointRoom, kShortestEdge, kShortestVector, kInset, GetPoint, inset, a_vector, a_along: GUESS(low)
#include "Pathing_11bfa50.h"

namespace
{
    // How many points fit before an array grows.
    constexpr unsigned int kPointRoom = 32;
    // An edge that is not longer than this has no room.
    constexpr float kShortestEdge = 0.1f;
    // A vector that is not longer than this has no direction.
    constexpr float kShortestVector = 1e-6f;
    // Which part of the way to the center of the triangle a point is moved, so that it does not lie on the edge.
    constexpr float kInset = 0.001f;

    // Makes a vector one unit long, or zero when it has no direction; gives the length it had.
    inline float Unitize(NiPoint3& a_vector)
    {
        float length = sqrtf(a_vector.SqrLength());
        if (length > kShortestVector) {
            a_vector *= 1.0f / length;
        } else {
            a_vector = NiPoint3(0.0f, 0.0f, 0.0f);
            length = 0.0f;
        }
        return length;
    }

    // Gives a point part of the way along an edge.
    inline NiPoint3 GetPoint(const NiPoint3& a_start, const NiPoint3& a_along, float a_fraction)
    {
        NiPoint3 point = a_fraction * a_along;
        point += a_start;
        return point;
    }
}

// Collects points along the edge, one radius apart, on both sides of the wanted one. Then tries them until one has room.
bool Pathing::Function11bfa50(const BSFastNavmeshEdgeHandle& a_edge, float a_fraction, float a_radius, BSFastNavmeshTriLocation& a_result)
{
    NiPoint3 edgeStart(0.0f, 0.0f, 0.0f);
    NiPoint3 edgeEnd(0.0f, 0.0f, 0.0f);
    bool found = a_edge.navMesh->Function11df7f0(a_edge.triangle, a_edge.edge, edgeStart, edgeEnd);
    if (found) {
        NiPoint3 along = edgeEnd;
        along -= edgeStart;
        NiPoint3 direction = along;
        const float length = Unitize(direction);
        found = length > kShortestEdge;
        if (found) {
            const NiPoint3 normal = a_edge.navMesh->Function11e2320(a_edge.triangle);
            const NiPoint3 center = a_edge.navMesh->GetCenter(a_edge.triangle);
            // At right angles to the edge, in the plane of the triangle.
            const NiPoint3 side(direction.z * normal.y - direction.y * normal.z, direction.x * normal.z - direction.z * normal.x,
                direction.y * normal.x - direction.x * normal.y);
            const NiPoint3 wanted = GetPoint(edgeStart, along, a_fraction);

            BSScrapArray<NiPoint3> before(kPointRoom);
            const float step = a_radius / length;
            for (float fraction = a_fraction - step; fraction >= 0.0f; fraction -= step) {
                before.Add(GetPoint(edgeStart, along, fraction));
            }
            BSScrapArray<NiPoint3> after(kPointRoom);
            for (float fraction = a_fraction + step; fraction <= 1.0f; fraction += step) {
                after.Add(GetPoint(edgeStart, along, fraction));
            }

            // Moves a point of an edge a little into the triangle.
            const auto inset = [&center](const NiPoint3& a_point) { return a_point + (center - a_point) * kInset; };

            // The nearest points come first, in turn from either side.
            NavmeshEdgePoints11bfa50 points(kPointRoom);
            points.AddPoint(a_edge, inset(wanted));
            const unsigned int beforeCount = before.size();
            const unsigned int afterCount = after.size();
            const unsigned int pairCount = beforeCount < afterCount ? beforeCount : afterCount;
            unsigned int i = 0;
            for (; i < pairCount; ++i) {
                points.AddPoint(a_edge, inset(before[i]));
                points.AddPoint(a_edge, inset(after[i]));
            }
            for (; i < beforeCount; ++i) {
                points.AddPoint(a_edge, inset(before[i]));
            }
            for (; i < afterCount; ++i) {
                points.AddPoint(a_edge, inset(after[i]));
            }

            EdgeSweep11bfa50 sweep(direction, side, a_radius);
            found = false;
            for (unsigned int j = 0; j < points.size() && !found; ++j) {
                sweep.start = points[j];
                BSFastNavmeshEdgeLocation place;
                found = sweep.Function11c7960(place);
                if (found) {
                    static_cast<BSFastNavmeshTriHandle&>(a_result) = place;
                    a_result.location = place.location;
                }
            }
        }
    }
    return found;
}
