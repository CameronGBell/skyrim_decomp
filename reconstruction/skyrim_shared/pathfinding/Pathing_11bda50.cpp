// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, run-time type information, community and sibling names through the included headers).
// Code origin: drafted from the pinned image listing; the way the side lines are built was compared with the sibling function CheckCastSphere cited in the header; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11bda50 Pathing::Function11bda50
// CI hash: 0x11bda50 ?Function11bda50@Pathing@@QEAA?AUNiPoint3@@MAEBVBSPathingLocation@@M@Z
// Adapted bodies: none in this file; the header names its own
// from, start, rotation, approach, end, hit, path, side, leftFrom, leftTo, rightFrom, rightTo: GUESS(low)
#include "Pathing_11bda50.h"

// guess: gives the straight way a mover of some width can take to a location when it arrives with the given heading. The
// way starts up to kApproachDistance behind the location, or nearer where the navmesh ends on the middle or a side line.
NiPoint3 Pathing::Function11bda50(float a_heading, const BSPathingLocation& a_location, float a_radius)
{
    AutoMemContext context(kPathingMemContext);

    NiMatrix3 rotation;
    rotation.MakeZRotation(a_heading);
    NiPoint3 approach = rotation * g_unitY20ced58;
    approach *= kApproachDistance;

    BSPathingLocation from(a_location);
    const NiPoint3 start = from.GetLocation();
    NiPoint3 end = start - approach;

    BSPathingLocation hit;
    if (!Function11bae60(from, end, &hit, nullptr)) {
        end = hit.location;
    }

    const NiPoint3 path = end - start;
    const NiPoint3 side = path.UnitCross(g_unitZ20ced68) * a_radius;

    BSPathingLocation leftFrom(start - side, from);
    BSPathingLocation leftTo(end - side, from);
    if (!HasLineOfSight(leftFrom, leftTo, &hit, nullptr)) {
        if ((hit.location - leftFrom.location).SqrLength() < path.SqrLength()) {
            end = hit.location;
        }
    }

    BSPathingLocation rightFrom(start + side, from);
    BSPathingLocation rightTo(end + side, from);
    if (!HasLineOfSight(rightFrom, rightTo, &hit, nullptr)) {
        if ((hit.location - rightFrom.location).SqrLength() < path.SqrLength()) {
            end = hit.location;
        }
    }

    return start - end;
}
