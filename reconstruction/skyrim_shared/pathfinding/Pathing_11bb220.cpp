// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, run-time type information, sibling and community names through the included headers).
// Code origin: drafted from the pinned image listing; the two side lines follow the peer unit skyrim_shared/pathfinding/Pathing_11bda50 (added in this PR); names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11bb220 Pathing::Function11bb220
// CI hash: 0x11bb220 ?Function11bb220@Pathing@@QEAA_NAEAVBSPathingLocation@@0M0PEAUCheckLineOfSightFilter@BSPathing@@1@Z
// Adapted bodies: none from a community or sibling source; the way the side lines are built follows the peer unit Pathing_11bda50 (added in this PR), and the headers name their own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_f_f2_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:71 (CheckCastSphere, a different function that also checks two side lines; read for the shape of HasLineOfSight and of the side points)
// clear, side, leftFrom, leftTo, rightFrom, rightTo: GUESS(low)
#include "Pathing_11bb220.h"

// guess: checks the line of sight for a mover of some width: the middle line first, then the lines a radius to either side
// of it. Only the middle line gives the place where it ended.
bool Pathing::Function11bb220(BSPathingLocation& a_from, BSPathingLocation& a_to, float a_radius, BSPathingLocation& a_locationOut,
    CheckLineOfSightFilter* a_centerFilter, CheckLineOfSightFilter* a_sideFilter)
{
    AutoMemContext context(kPathingMemContext);
    bool clear = false;
    if (g_instance31ec8d8->HasLineOfSight(a_from, a_to, &a_locationOut, a_centerFilter)) {
        const NiPoint3 side = (a_to.location - a_from.location).UnitCross(g_unitZ20ced68) * a_radius;

        BSPathingLocation leftFrom(a_from.location - side, a_from);
        BSPathingLocation leftTo(a_to.location - side, a_to);
        if (g_instance31ec8d8->HasLineOfSight(leftFrom, leftTo, nullptr, a_sideFilter)) {
            BSPathingLocation rightFrom(a_from.location + side, a_from);
            BSPathingLocation rightTo(a_to.location + side, a_to);
            clear = g_instance31ec8d8->HasLineOfSight(rightFrom, rightTo, nullptr, a_sideFilter);
        }
    }
    return clear;
}
