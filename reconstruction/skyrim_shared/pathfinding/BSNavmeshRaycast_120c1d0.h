// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast.h, skyrim_shared/pathfinding/BSNavmeshRaycast_120b9c0.h and skyrim_shared/pathfinding/BSNavmeshRaycast_120c9e0.h, labelled there; the pinned image listing).
// Code origin: the declaration follows the pinned image listing; its call operator takes what the weighing of BSNavmeshRaycast_120b9c0.h hands to it.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none; the class is declared from the pinned image listing
// PathTriangleTest120c1d0, a_handle, a_triangle: GUESS(low)
// BSFastNavmeshEdgeLocation, BSFastNavmeshTriHandle, BSNavmeshRaycast, BSNavmeshTriangle, canTraverse, Cast, FindMatchingEdgeFunctorUseHandles, matchEdge, result: from skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there
// WeightedCrossing120b9c0: from skyrim_shared/pathfinding/BSNavmeshRaycast_120b9c0.h, labelled there
// CrossingFilter120c9e0: from skyrim_shared/pathfinding/BSNavmeshRaycast_120c9e0.h, labelled there
#pragma once

#include "BSNavmeshRaycast.h"
#include "BSNavmeshRaycast_120b9c0.h"

// Tells the triangles of a path that is known already from the others.
class PathTriangleTest120c1d0
{
public:
    // Whether the triangle is on the path; it looks at the next one of the path first (a guess).
    bool operator()(const BSFastNavmeshTriHandle& a_handle, const BSNavmeshTriangle& a_triangle);  // callee at 0x120de60, declared only
};
