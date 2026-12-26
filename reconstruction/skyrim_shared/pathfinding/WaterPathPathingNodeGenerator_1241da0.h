// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community headers; array method names from the 2013 symbol map; a sibling append body through the included IPathingNodeGenerator_12418c0.h).
// Code origin: original reconstruction from the pinned image listing; type names and declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WaterPathPathingNodeGenerator: EXE_RTTI
// WaterPathPathingNodeGenerator::WaterPathPathingNodeGenerator: CRASHLOGGER_PDB(59818@2026.10.24)
// WaterPathPathingNodeGenerator::AddNode, WaterPathPathingNodeGenerator::PlaceLastNode, startPos, endPos, unk10, unk18, unk1C, Source1241d30, Source1241d30::unk00, valueC0, valueC4, a_source, a_unk10, a_startPos, a_endPos, a_nodes: GUESS(low)
// WaterPathSegment, WaterPathSegment::PlaceOnWater, start, end, a_start, a_end, a_node, a_point, a_tangent, segment: GUESS(low)
// IPathingNodeGenerator, BSPathingNode, BSScrapArray: declared and labelled in the included header
#pragma once

#include "IPathingNodeGenerator_12418c0.h"

// The two ends of a path through water.
struct WaterPathSegment
{
    // Remembers where the two ends are.
    WaterPathSegment(const NiPoint3* a_start, const NiPoint3* a_end) :
        start(a_start), end(a_end)
    {
    }

    // Tries to place the node; false when that fails. Callee at 0x1243a40, declared only.
    bool PlaceOnWater(BSPathingNode& a_node) const;

    const NiPoint3* start;  // 00
    const NiPoint3* end;    // 08
};
static_assert(sizeof(WaterPathSegment) == 0x10, "WaterPathSegment size");

// The first argument of the constructor at 0x1241d30, which reads the two values; the rest is unknown.
struct Source1241d30
{
    std::uint8_t  unk00[0xC0];  // 00
    std::uint32_t valueC0;      // C0
    std::uint32_t valueC4;      // C4
};
static_assert(offsetof(Source1241d30, valueC0) == 0xC0, "valueC0 offset");

// Adds the nodes of a path through water between two points.
struct WaterPathPathingNodeGenerator : public IPathingNodeGenerator
{
    WaterPathPathingNodeGenerator(const Source1241d30* a_source, void* a_unk10, const NiPoint3& a_startPos, const NiPoint3& a_endPos, BSScrapArray<BSPathingNode>* a_nodes);  // callee at 0x1241d30, declared only; its older unit has its own view of the class

    // Adds a node only where it can be placed on the water; compared: 0x1241da0.
    bool AddNode(const NavMeshTrianglePoint11b6760& a_point, const NiPoint3& a_tangent) override;  // 01
    void Slot02() override;  // 02, declared only
    void Slot03() override;  // 03, declared only

    // Tries to place the last node of the array on the water between the two ends of the path; false when that fails. The
    // array must not be empty.
    bool PlaceLastNode() const
    {
        const WaterPathSegment segment(&startPos, &endPos);
        return segment.PlaceOnWater((*nodes)[nodes->QSize() - 1]);
    }

    void* unk10;          // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    NiPoint3 startPos;         // 20
    NiPoint3 endPos;           // 2C
};
static_assert(offsetof(WaterPathPathingNodeGenerator, startPos) == 0x20, "startPos offset");
static_assert(offsetof(WaterPathPathingNodeGenerator, endPos) == 0x2C, "endPos offset");
