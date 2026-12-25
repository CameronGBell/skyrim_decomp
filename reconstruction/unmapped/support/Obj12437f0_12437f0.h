// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community headers; array method names from the 2013 symbol map; a sibling append body through the included IPathingNodeGenerator_12418c0.h).
// Code origin: original reconstruction from the pinned image listing; type names and declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj12437f0, Obj12437f0::AddBeside, Obj12437f0::nodes: GUESS(low) STANDIN
// PathDirection12437f0, PathMover12437f0, x, y, unk00, radius, kSideLength12437f0, g_defaultZ_331c460, a_dir, a_side, a_mover, a_point, point, side, tangent: GUESS(low) STANDIN
// BSScrapArray, BSPathingNode: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/pathfinding/IPathingNodeGenerator_12418c0.h"

// A direction in the ground plane.
struct PathDirection12437f0
{
    float x;  // 00
    float y;  // 04
};

// What the path is being built for; only its radius is used here.
struct PathMover12437f0
{
    std::uint8_t unk00[0x10];  // 00
    float radius;              // 10
};
static_assert(offsetof(PathMover12437f0, radius) == 0x10, "PathMover12437f0::radius offset");

constexpr float kSideLength12437f0 = 3.0f;  // scales the tangent together with the radius
extern float g_defaultZ_331c460;            // 0x331c460: height given to the side direction

// Adds nodes of a path to an array; only the first member is used here.
class Obj12437f0
{
public:
    // Adds a node at a point, with a tangent square to the direction and made from the turned direction and the height, scaled by three radii.
    // A side of 0 turns the direction one way, any other value the other way. Always returns true.
    bool AddBeside(const PathDirection12437f0& a_dir, int a_side, const PathMover12437f0& a_mover, const NavMeshTrianglePoint11b6760& a_point);  // compared: 0x12437f0

    BSScrapArray<BSPathingNode>* nodes;  // 00
};
