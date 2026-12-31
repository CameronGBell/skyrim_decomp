// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; community and sibling names as in the merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8df400 CombatPathCheck::CheckPath
// CI hash: 0x8df400 ?CheckPath@CombatPathCheck@@QEAA_NAEAVBSPathingLocation@@0@Z
// Adapted bodies: none
#include "CombatPathCheck_8df400.h"

#include <cfloat>
#include <cmath>

namespace
{
    // Lets a line of sight cross only what the request allows.
    struct CheckNavmeshPathFilter : public BSPathing::CheckLineOfSightFilter
    {
        explicit CheckNavmeshPathFilter(BSPathingRequest* a_request) { data.SetRequest(a_request); }

        bool CheckTriangle(std::uint64_t a_triangle) override;  // 01

        FilterRequest8e4470 data;  // 08
    };
}

// Tells whether the navmesh line between the places ends close to the height asked for.
inline bool CombatPathCheck::HasNavmeshLine(BSPathingLocation& a_from, BSPathingLocation& a_to)
{
    // The navmesh line may end this much above or below the place asked for.
    constexpr float kHeightTolerance = 180.0f;

    bool              result = false;
    BSPathingLocation end;
    CheckNavmeshPathFilter filter(request);
    if (g_instance31ec8d8->Function11bb220(a_from, a_to, request->agentRadius, end, &filter, nullptr)) {
        if (std::fabs(a_to.location.z - end.location.z) < kHeightTolerance) {
            result = true;
        }
    }
    return result;
}

// Tells whether the way from one place to another stays inside the request's area, clear of the places to avoid and on the navmesh.
bool CombatPathCheck::CheckPath(BSPathingLocation& a_from, BSPathingLocation& a_to)
{
    BSPathingRequest* const data = request;
    if (data->radius != FLT_MAX && data->radius > 0.0f && (data->center - a_to.location).SqrLength() > data->radius * data->radius) {
        return false;
    }

    BSPathingAvoidNodeArray* const nodes = data->avoidNodeArray;
    if (nodes) {
        const CombatMathUtilities::LineSegment line(a_from.location, a_to.location - a_from.location);
        for (std::uint32_t i = 0; i < nodes->size; ++i) {
            const BSPathingAvoidNode&         node = nodes->data()[i];
            const CombatMathUtilities::Sphere sphere(node.point, node.radius);
            // A place that the start already lies in does not block the way.
            if (Function565530(line, sphere) && (sphere.Center - a_from.location).SqrLength() > sphere.fRadius * sphere.fRadius) {
                return false;
            }
        }
    }

    return HasNavmeshLine(a_from, a_to);
}
