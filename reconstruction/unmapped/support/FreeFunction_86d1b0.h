// Source exposure: mixed (the pinned image listing; community declarations through unmapped/support/FreeFunction_86ba70.h).
// Code origin: adapted from unmapped/support/FreeFunction_86ba70.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function86d1b0, Function86bbd0, LineFilter86d1b0, a_start, a_end, a_out, a_filter: GUESS(low) STANDIN
// NavmeshPoint86ba70, NavmeshLine86ba70, LineOptions86ba70: from the included header, labelled there
// a_line, a_options, line, options, result, start, end: GUESS(low)
// Function11b70b0, Function11b7080, Function11deea0, Function11e3a50, navMesh, navMeshInfo, point, triangle: from the included header, labelled there
// NiPoint386ba70, BSPathingLocation86ba70, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through unmapped/support/FreeFunction_86ba70.h
#pragma once

#include "FreeFunction_86ba70.h"

// guess: what the callee asks about each triangle on the way.
struct LineFilter86d1b0;

// guess: follows the line over the navmesh; true when it reaches its end, else a_out has the point where it left the mesh.
bool Function86bbd0(const NavmeshLine86ba70& a_line, const LineOptions86ba70& a_options, const LineFilter86d1b0& a_filter, NavmeshPoint86ba70& a_out);

bool Function86d1b0(const BSPathingLocation86ba70& a_start, const NiPoint386ba70& a_end, BSPathingLocation86ba70& a_out,
    const LineFilter86d1b0& a_filter);
