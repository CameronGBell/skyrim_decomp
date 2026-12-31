// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form is that of BSSubIndexTriShape_ff5f20.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSegmentedTriShape, NiTriShape: STANDIN EXE_RTTI; partial views, the storage of the bases is left as bytes
// SegmentEntry, NiCloningProcess: from BSSubIndexTriShape_ff60a0.h, labelled there
// segmentData, numSegments, segmentsChanged, unk08, unk144, unk149, NiTriShape::CopyMembers, BSSegmentedTriShape::CopyMembers, BSSegmentedTriShape::Segment, a_dest, a_cloning, a_index: GUESS(low); the first two as in BSSubIndexTriShape, segmentsChanged as in the merged BSSegmentedTriShape_f1e0c0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSSubIndexTriShape_ff60a0.h"

class NiTriShape
{
public:
    virtual ~NiTriShape();  // 00

    void CopyMembers(NiTriShape* a_dest, NiCloningProcess& a_cloning);  // callee at 0xf17b80

    std::uint8_t unk08[0x130];  // 008
};
static_assert(sizeof(NiTriShape) == 0x138, "NiTriShape size");

// A triangle mesh split into segments.
class BSSegmentedTriShape : public NiTriShape
{
public:
    // Gives a copy its members.
    void CopyMembers(BSSegmentedTriShape* a_dest, NiCloningProcess& a_cloning);  // compared: 0xf1d900

    SegmentEntry& Segment(std::uint32_t a_index) { return segmentData[a_index]; }

    SegmentEntry* segmentData;      // 138
    std::uint32_t numSegments;      // 140
    std::uint32_t unk144;           // 144
    bool          segmentsChanged;  // 148
    std::uint8_t  unk149[7];        // 149
};
static_assert(sizeof(BSSegmentedTriShape) == 0x150, "BSSegmentedTriShape size");
