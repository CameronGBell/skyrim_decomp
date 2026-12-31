// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element123ca80, a_other: GUESS(low) STANDIN; only what the compared functions show is known
// BSFastNavmeshEdgeHandle, navmesh, triangle, edge: from skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there
#pragma once

#include "BSTArray_ce0a20.h"
#include "../skyrim_shared/pathfinding/BSNavmeshRaycast.h"

#include <cstdint>

// guess: a portal, an edge of a triangle of a navmesh. Two elements are equal when the navmesh, the triangle and the edge are the same.
struct Element123ca80 : BSFastNavmeshEdgeHandle
{
    bool operator==(const Element123ca80& a_other) const
    {
        return navmesh == a_other.navmesh && triangle == a_other.triangle && edge == a_other.edge;
    }
};
static_assert(sizeof(Element123ca80) == 0x18, "the step between two elements");
