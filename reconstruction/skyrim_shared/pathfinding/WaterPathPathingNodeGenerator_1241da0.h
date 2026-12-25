// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community headers; array method names from the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing; type names and declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WaterPathPathingNodeGenerator: EXE_RTTI
// WaterPathPathingNodeGenerator::AddNode, WaterPathPathingNodeGenerator::PlaceLastNode, startPos, endPos, unk10: GUESS(low)
// WaterPathSegment, WaterPathSegment::PlaceOnWater, start, end, a_start, a_end, a_node, a_point, a_tangent, segment: GUESS(low)
// IPathingNodeGenerator, BSPathingNode, BSScrapArray: declared and labelled in the included header
#pragma once

#include "IPathingNodeGenerator_12418c0.h"

// The two ends of a path through water.
struct WaterPathSegment
{
    WaterPathSegment(const NiPoint3* a_start, const NiPoint3* a_end) :
        start(a_start), end(a_end)
    {
    }

    // Looks up a height for the node between the two ends. Returns false when there is none; callee at 0x1243a40, declared only.
    bool PlaceOnWater(BSPathingNode& a_node) const;

    const NiPoint3* start;  // 00
    const NiPoint3* end;    // 08
};
static_assert(sizeof(WaterPathSegment) == 0x10, "WaterPathSegment size");

// Adds the nodes of a path through water between two points. A partial view: the constructor is in
// reconstruction/skyrim_shared/pathfinding/WaterPathPathingNodeGenerator_1241d30.h.
struct WaterPathPathingNodeGenerator : public IPathingNodeGenerator
{
    // Adds a node only where it can be placed on the water; compared: 0x1241da0.
    bool AddNode(const NavMeshTrianglePoint11b6760& a_point, const NiPoint3& a_tangent) override;  // 01

    // Places the last node of the array on the water between the two ends of the path.
    bool PlaceLastNode() const
    {
        const WaterPathSegment segment(&startPos, &endPos);
        return segment.PlaceOnWater((*nodes)[nodes->QSize() - 1]);
    }

    std::uint8_t unk10[0x10];  // 10
    NiPoint3 startPos;         // 20
    NiPoint3 endPos;           // 2C
};
static_assert(offsetof(WaterPathPathingNodeGenerator, startPos) == 0x20, "startPos offset");
static_assert(offsetof(WaterPathPathingNodeGenerator, endPos) == 0x2C, "endPos offset");
