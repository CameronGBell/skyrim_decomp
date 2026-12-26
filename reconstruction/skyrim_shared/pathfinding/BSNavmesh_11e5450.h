// Source exposure: mixed (the pinned image listing; the body adapted from the sibling decompilation; skyrim_shared/pathfinding/BSNavmesh_11e2ed0.h, skyrim_shared/pathfinding/FreeFunction_11fb4b0.h and gamebryo/nimain/NiPoint3_f23b90.h, community headers among them, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; the body is adapted from the sibling named below; CommonLibSSE-NG (MIT) declarations in the included headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_4_f2.cpp:7
// 0x11e5450 BSNavmesh::FindCrossedEdge11e5450
// NavmeshEdgeHit11e5450, kind, FindCrossedEdge11e5450: GUESS(low)
// edge, point: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kNavmeshNoHit11e5450, kNavmeshCrossed11e5450: OBSERVED
// a_hit, a_triangleIndex, a_skippedEdge, a_start, a_end, points, corner, next: GUESS(low)
// BSNavmesh, BSNavmeshTriangle, vertices, triangles, vertexData: from BSNavmesh_11e2ed0.h, labelled there
// IntersectSegments11fb4b0: from skyrim_shared/pathfinding/FreeFunction_11fb4b0.h, labelled there
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// Adapted bodies: BSNavmesh::FindCrossedEdge11e5450, from src/f4staging/f4blk_1424b0000_4_f2.cpp (0x1424b4a60) of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#pragma once

#include <cstdint>

#include "FreeFunction_11fb4b0.h"
#include "BSNavmesh_11e2ed0.h"

// The kind of a search that crossed nothing, and of one that crossed an edge (the image writes these two).
constexpr std::int32_t kNavmeshNoHit11e5450 = 0;
constexpr std::int32_t kNavmeshCrossed11e5450 = 3;

// guess: what a search for a crossed edge finds.
struct NavmeshEdgeHit11e5450
{
    std::int32_t kind;   // 00
    std::int32_t edge;   // 04
    NiPoint3     point;  // 08
};
