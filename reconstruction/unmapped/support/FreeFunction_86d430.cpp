// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: adapted from matched repository exemplar 0x86d1b0 (reconstruction/unmapped/support/FreeFunction_86d1b0.cpp); names replaced by placeholders. Its body shape follows unmapped/support/FreeFunction_86ba70.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through the included header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Function86d430 from matched repository exemplar 0x86d1b0 (reconstruction/unmapped/support/FreeFunction_86d1b0.cpp); body shape follows unmapped/support/FreeFunction_86ba70.cpp (MIT).
// 0x86d430 Function86d430
// CI hash: 0x86d430 ?Function86d430@@YA_NAEBVBSPathingLocation86ba70@@AEBUNiPoint386ba70@@AEAV1@AEBULineFilter86d430@@@Z
#include "FreeFunction_86d430.h"

// guess: moves along a straight line over the navmesh; returns whether the end is reached and puts the reached place into a_out.
bool Function86d430(const BSPathingLocation86ba70& a_start, const NiPoint386ba70& a_end, BSPathingLocation86ba70& a_out,
    const LineFilter86d430& a_filter)
{
    if (a_start.Function11b70b0() && a_start.Function11b7080()) {
        const NavmeshPoint86ba70 start(a_start.navMeshInfo->navMesh, a_start.triangle, a_start.location);
        NavmeshPoint86ba70       end;
        const NavmeshLine86ba70  line = { &start, &a_end };
        const LineOptions86ba70  options;
        const bool               result = Function86bbd0(line, options, a_filter, end);
        if (!result) {
            end.navMesh->Function11e3a50(end.triangle, end.point, end.point.z);
        }
        a_out = BSPathingLocation86ba70(end.point, end.navMesh->Function11deea0(), end.triangle);
        return result;
    }
    a_out = a_start;
    return false;
}
