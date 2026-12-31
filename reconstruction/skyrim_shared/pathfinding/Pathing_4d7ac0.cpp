// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; names and small bodies from a sibling decompilation, through merged units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4d7ac0 Pathing::Function4d7ac0
// CI hash: 0x4d7ac0 ?Function4d7ac0@Pathing@@QEAA_NPEAVTESWorldSpace@@PEAVTESObjectCELL@@AEBUNiPoint3@@MAEAU4@@Z
// Adapted bodies: the random point in the circle is computed as in the merged BSNavmesh_11e43d0.cpp, which cites its sibling sources (CC0-1.0); the header names its own
// found, start, navMesh, triangle, flag, x, maxY, y: GUESS(low)
#include "Pathing_4d7ac0.h"

#include <cmath>

// Asks the navmesh under the location for a random point, then takes the center of the triangle found for the location.
// Without either the point is a random one inside the circle, at the height of the location, and the result is false.
bool Pathing::Function4d7ac0(TESWorldSpace* a_worldSpace, TESObjectCELL* a_cell, const NiPoint3& a_location, float a_radius, NiPoint3& a_pointOut)
{
    bool                       found = false;
    BSPathingLocation          start = Function4d75a0(a_location, a_cell, a_worldSpace);
    BSTSmartPointer<BSNavmesh> navMesh;
    if (start.Function11b70b0() && start.Function11b6e50(navMesh)) {
        found = navMesh->FindRandomPointWithinRadius(a_location, a_radius, &a_pointOut);
        if (!found) {
            std::uint16_t triangle = BSNavmesh::kNoTriangle;
            bool          flag = false;
            found = navMesh->Function11e31d0(a_location, triangle, flag);
            if (found) {
                a_pointOut = navMesh->GetTriangleCenter(triangle);
            }
        }
    }
    if (!found) {
        const float x = BSRandom::Float(-a_radius, a_radius);
        const float maxY = std::sqrt(a_radius * a_radius - x * x);
        const float y = BSRandom::Float(-maxY, maxY);
        a_pointOut = NiPoint3(x, y, 0.0f) + a_location;
    }
    return found;
}
