// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community headers; array method names from the 2013 symbol map; a sibling append body through the included IPathingNodeGenerator_12418c0.h).
// Code origin: original reconstruction from the pinned image listing; type names and declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12437f0 Obj12437f0::AddBeside
// CI hash: 0x12437f0 ?AddBeside@Obj12437f0@@QEAA_NAEBUPathDirection12437f0@@HAEBUPathMover12437f0@@AEBUNavMeshTrianglePoint11b6760@@@Z
// Adapted bodies: none
#include "Obj12437f0_12437f0.h"

// Builds the side direction from the turned direction and the shared height, scales it, and adds a node at the point
// with it as the tangent.
bool Obj12437f0::AddBeside(const PathDirection12437f0& a_dir, int a_side, const PathMover12437f0& a_mover, const NavMeshTrianglePoint11b6760& a_point)
{
    const NavMeshTrianglePoint11b6760 point = a_point;
    NiPoint3 side(0.0f, 0.0f, g_defaultZ_331c460);
    if (a_side == 0) {
        side.x = -a_dir.y;
        side.y = a_dir.x;
    } else {
        side.x = a_dir.y;
        side.y = -a_dir.x;
    }
    const NiPoint3 tangent = side * (a_mover.radius * kSideLength12437f0);
    nodes->Add(BSPathingLocation(point), tangent);
    return true;
}
