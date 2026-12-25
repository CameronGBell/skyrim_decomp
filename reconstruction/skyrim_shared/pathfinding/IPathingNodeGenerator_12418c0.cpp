// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community headers; the public Fallout 4 sibling, named by the origin check only; array method names from the 2013 symbol map; a sibling append body is in an included header and is not used here).
// Code origin: original reconstruction from the pinned image listing; type names and declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12418c0 IPathingNodeGenerator::AddNode
// CI hash: 0x12418c0 ?AddNode@IPathingNodeGenerator@@UEAA_NAEBUNavMeshTrianglePoint11b6760@@AEBUNiPoint3@@@Z
// Adapted bodies: none
#include "IPathingNodeGenerator_12418c0.h"

// Adds a node with the location of the triangle point and the given direction. Always returns true.
bool IPathingNodeGenerator::AddNode(const NavMeshTrianglePoint11b6760& a_point, const NiPoint3& a_tangent)
{
    nodes->Add(BSPathingLocation(a_point), a_tangent);
    return true;
}
