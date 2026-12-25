// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community headers; array method names from the 2013 symbol map; a sibling append body through the included IPathingNodeGenerator_12418c0.h).
// Code origin: original reconstruction from the pinned image listing; type names and declarations as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// placed: GUESS(low)
// 0x1241da0 WaterPathPathingNodeGenerator::AddNode
// CI hash: 0x1241da0 ?AddNode@WaterPathPathingNodeGenerator@@UEAA_NAEBUNavMeshTrianglePoint11b6760@@AEBUNiPoint3@@@Z
// Adapted bodies: BSScrapArray::RemoveLast and BSScrapArray::DestructItems, inlined from the included IPathingNodeGenerator_12418c0.h; the function itself is original
#include "WaterPathPathingNodeGenerator_1241da0.h"

// Adds a node with the location of the triangle point and the given direction, then tries to place it on the water. Takes the
// node off the array again, and returns false, when that fails.
bool WaterPathPathingNodeGenerator::AddNode(const NavMeshTrianglePoint11b6760& a_point, const NiPoint3& a_tangent)
{
    // NOTE: original ignores a failed Add; the steps below then work on the node before it, or outside an empty array.
    nodes->Add(BSPathingLocation(a_point), a_tangent);
    const bool placed = PlaceLastNode();
    if (!placed) {
        nodes->RemoveLast();
    }
    return placed;
}
