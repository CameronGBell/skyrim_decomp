// Source exposure: mixed (pinned image listing, public Fallout 4 sibling, Fallout New Vegas and Fallout 3 siblings by origin check only, community declarations, CrashLogger PDB names, RTTI and included header sources).
// Code origin: drafted from the pinned listing and compared with momusdigital/f4_decomp@ac7151ed. Partial views follow BSPathingLocation.h and Pathing.h. Names and adaptations are labelled per file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the default floating-point model calls the library square root instead of inlining it.
// 0x11bc320 Pathing::CheckCastSphere
// Adapted bodies: CheckCastSphere follows the cited Fallout 4 sibling (CC0-1.0). See Pathing_11bc320.h for inline adaptations.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_f_f2_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:71
// CheckCastSphere, CheckSphere: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); BSPathing member and free function there. Their placement on Pathing here is inferred.
#include "Pathing_11bc320.h"

// A sphere can move when it fits at both ends and the way is free along its middle and along both of its sides.
bool Pathing::CheckCastSphere(BSPathingLocation& a_from, float a_radius, const NiPoint3& a_delta)
{
    AutoMemContext context(kPathingMemContext);
    BSPathingLocation end(a_from.GetLocation() + a_delta, a_from);
    if (!CheckSphere(a_from, a_radius) || !CheckLineOfSight(a_from, end)) {
        return false;
    }

    const NiPoint3 side = (end.GetLocation() - a_from.GetLocation()).UnitCross(g_unitZ20ced68) * a_radius;

    BSPathingLocation leftFrom(a_from.GetLocation() - side, a_from);
    BSPathingLocation leftTo(end.GetLocation() - side, end);
    if (!CheckLineOfSight(leftFrom, leftTo)) {
        return false;
    }

    BSPathingLocation rightFrom(a_from.GetLocation() + side, a_from);
    BSPathingLocation rightTo(end.GetLocation() + side, end);
    return CheckLineOfSight(rightFrom, rightTo) && CheckSphere(end, a_radius);
}
